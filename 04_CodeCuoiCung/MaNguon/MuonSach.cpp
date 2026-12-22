#include "00_KhaiBaoChung.h"

// [AI] Luot moi chua co ngay tra, nen phai bat dau sau cac luot cu.
// Thu vien cho phep tra va muon lai trong cung ngay.
static bool TrungLichMuon(const NutDocGia *root, const string &ma, const NgayThang &ngay)
{
    if (root == nullptr) return false;
    if (TrungLichMuon(root->left, ma, ngay)) return true;

    const MuonTra *p = root->thongTin.dsMuonTra;
    while (p != nullptr)
    {
        if (p->maSach == ma)
        {
            if (p->trangThai != MUON_DA_TRA) return true;
            if (KhoangCachNgay(p->ngayTra, ngay) < 0) return true;
        }
        p = p->next;
    }
    return TrungLichMuon(root->right, ma, ngay);
}

// [THANH] Thành phụ trách.
// Ben goi phai truyen dauSach chua dung cuon dang muon.
bool MuonSach(CayDocGia &cay, int mathe, DauSach &dauSach,
              CuonSach &cuon, const NgayThang &ngayMuon, string *loi)
{
    if (loi != nullptr) *loi = "";
    NutDocGia* p=tim_cay(cay,mathe);
    if (p == nullptr) return false;
    if (p->thongTin.trangThaiThe != THE_HOAT_DONG) return false;
    if (cuon.trangThai != SACH_CHO_MUON) return false;
    if (!NgayGiaoDichHopLe(ngayMuon))
    {
        if (loi != nullptr) *loi = "Ngày mượn không hợp lệ hoặc ở tương lai.";
        return false;
    }
    if (Dem_so_sach_dang_muon(*p) >= MAX_SACH_MUON) return false;
    if (CoSachQuaHan7Ngay(*p, ngayMuon))
    {
        if (loi != nullptr) *loi = "Độc giả còn sách quá hạn vào ngày " + ChuoiNgay(ngayMuon) + ".";
        return false;
    }
    if (TimCuonSachTrongDauSach(dauSach, cuon.maSach) != &cuon) return false;
    if (TrungLichMuon(cay.root, cuon.maSach, ngayMuon))
    {
        if (loi != nullptr) *loi = "Ngày mượn trùng lịch sử của cuốn sách này.";
        return false;
    }
    MuonTra luotMuon;
    luotMuon.maSach = cuon.maSach;
    luotMuon.ngayMuon = ngayMuon;
    // Kiem tra lai ca cac luot muon sau ngay vua nhap.
    if (NgayTruoc(ngayMuon, HomNay()) && !DungGioiHanMuon(p->thongTin, &luotMuon, loi))
        return false;
    them_lich_su(*p,luotMuon);
    cuon.trangThai=SACH_DANG_MUON;
    // [THANH] Chi tang tong luot muon khi muon thanh cong.
    dauSach.soLuotMuon++;
    return true;
}
int InSachDangMuon(const DanhSachDauSach &ds, NutDocGia &docgia, int x, int y, int dongChon)
{
    // InCot chua mot o trong. Chi noi cot ma khi co ma dai nhu ISBN#1000.
    int rongMa = 18;
    for (const MuonTra *q = docgia.thongTin.dsMuonTra; q != nullptr; q = q->next)
    {
        if (q->trangThai != MUON_DANG_MUON) continue;
        int canDung = DoDaiChuoi(q->maSach) + 1;
        if (canDung > rongMa) rongMa = canDung;
    }
    int cotTen = x + 5 + rongMa;
    int rongTen = x + 57 - cotTen; // cot ngay muon van bat dau tai x + 57

    SetColor(MAU_VANG_SANG, MAU_DEN);
    InCot(x, y, "STT", 5);
    InCot(x + 5, y, "MÃ SÁCH", rongMa);
    InCot(cotTen, y, "TÊN SÁCH", rongTen);
    InCot(x + 57, y, "NGÀY MƯỢN", 12);
    InCot(x + 69, y, "TÌNH TRẠNG", 20);
    SetColor(MAU_TRANG, MAU_DEN);
    XoaVung(x, y + 1, 89, MAX_SACH_MUON + 1);

    NgayThang homNay = HomNay();
    int dem = 0;
    MuonTra *p = docgia.thongTin.dsMuonTra;
    while (p != nullptr)
    {
        if (p->trangThai == MUON_DANG_MUON)
        {
            DauSach *dauSach = nullptr;
            TimCuonSachToanCuc(ds, p->maSach, dauSach);
            int quaHan = SoNgayQuaHan(p->ngayMuon, homNay);

            if (dem == dongChon)
                SetColor(MAU_DEN, MAU_NGOC_SANG);
            else if (quaHan > 0)
                SetColor(MAU_DO_SANG, MAU_DEN);
            else
                SetColor(MAU_TRANG, MAU_DEN);

            ++dem;
            InCot(x, y + dem, SoThanhChuoi(dem), 5);
            InCot(x + 5, y + dem, p->maSach, rongMa);
            if (dauSach != nullptr)
                InCot(cotTen, y + dem, dauSach->tenSach, rongTen);
            else
                InCot(cotTen, y + dem, "(không rõ đầu sách)", rongTen);
            InCot(x + 57, y + dem, ChuoiNgay(p->ngayMuon), 12);
            if (quaHan > 0)
                InCot(x + 69, y + dem, "Quá hạn " + SoThanhChuoi(quaHan) + " ngày", 20);
            else
                InCot(x + 69, y + dem, "Trong hạn", 20);
        }
        p = p->next;
    }
    SetColor(MAU_TRANG, MAU_DEN);
    if (dem == 0)
        InTai(x, y + 1, "(độc giả không giữ cuốn nào)");
    return dem;
}

void ManHinhMuonSach(DanhSachDauSach &ds, CayDocGia &cay)
{
    while (true)
    {
        VeManHinh(6, "Mượn sách", "Enter: xác nhận    Esc: quay lại");
        NutDocGia *docgia = NhapMaTheTimDocGia(cay, 4, 5);
        if (docgia == nullptr)
            return;
        InThongTinDocGia(4, 7, *docgia);
        InTai(4, 11, "Các sách đang mượn:");

        // muon lien tiep cho cung mot doc gia toi khi nhan Esc
        string maSach = "";
        NgayThang ngayMuon = HomNay();
        while (true)
        {
            InSachDangMuon(ds, *docgia, 4, 12, -1);
            InTai(4, 18, "Mã hoặc tên sách");
            InTai(61, 18, "Chỉ gợi ý cuốn có trên kệ");

            maSach = "";
            if (!NhapCoGoiY({28, 18, 30}, maSach, TIM_CUON, &ds))
                break;
            InTai(4, 20, "Ngày mượn (dd/mm/yyyy):");
            if (!NhapNgay(28, 20, ngayMuon))
                break;

            string loi;
            DauSach *dau = nullptr;
            CuonSach *cuon = TimCuonSachToanCuc(ds, ChuanHoaChuoiSach(maSach), dau);
            if (!cuon) loi = "Khong tim thay cuon sach.";
            else if (CoSachQuaHan7Ngay(*docgia, HomNay())) loi = "Dang giu sach qua han.";
            else if (MuonSach(cay, docgia->thongTin.maThe, *dau, *cuon, ngayMuon, &loi))
            {
                if (!LuuSauThayDoi(ds, cay)) return;
                InSachDangMuon(ds, *docgia, 4, 12, -1);
                ThongBao("Đã cho mượn cuốn " + maSach + ".", false);
            }
            else if (loi == "") loi = "Kiem tra the, gioi han 3 cuon va trang thai sach.";
            if (loi != "") ThongBao(loi, true);
        }
    }
}
