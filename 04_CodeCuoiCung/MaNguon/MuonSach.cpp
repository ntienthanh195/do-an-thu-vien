#include "00_KhaiBaoChung.h"

// [THANH] Thành phụ trách.
// Ben goi phai truyen dauSach chua dung cuon dang muon.
bool MuonSach(CayDocGia &cay, int mathe, DauSach &dauSach,
              CuonSach &cuon, const NgayThang &ngayMuon)
{
    NutDocGia* p=tim_cay(cay,mathe);
    if (p == nullptr) return false;
    if (p->thongTin.trangThaiThe != THE_HOAT_DONG) return false;
    if (cuon.trangThai != SACH_CHO_MUON) return false;
    if (!NgayHopLe(ngayMuon))  return false;
    if (Dem_so_sach_dang_muon(*p) >= 3) return false;
    if (CoSachQuaHan7Ngay(*p, ngayMuon)) return false;
    if (TimCuonSachTrongDauSach(dauSach, cuon.maSach) != &cuon) return false;
    MuonTra luotMuon;
    luotMuon.maSach = cuon.maSach;
    luotMuon.ngayMuon = ngayMuon;
    them_lich_su(*p,luotMuon);
    cuon.trangThai=SACH_DANG_MUON;
    // [THANH] Chi tang tong luot muon khi muon thanh cong.
    dauSach.soLuotMuon++;
    return true;
}
int InSachDangMuon(const DanhSachDauSach &ds, NutDocGia &docgia, int x, int y, int dongChon)
{
    SetColor(MAU_VANG_SANG, MAU_DEN);
    InCot(x, y, "STT", 5);
    InCot(x + 5, y, "MÃ SÁCH", 18);
    InCot(x + 23, y, "TÊN SÁCH", 34);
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
            InCot(x + 5, y + dem, p->maSach, 18);
            if (dauSach != nullptr)
                InCot(x + 23, y + dem, dauSach->tenSach, 34);
            else
                InCot(x + 23, y + dem, "(không rõ đầu sách)", 34);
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
            InTai(4, 18, "Mã sách mượn (ISBN#N):");
            InTai(4, 20, "Ngày mượn (dd/mm/yyyy):");
            maSach = "";
            if (!NhapChuoi(28, 18, 20, false, maSach))
                break;
            if (!NhapNgay(28, 20, ngayMuon))
                break;

            string loi;
            DauSach *dau = nullptr;
            CuonSach *cuon = TimCuonSachToanCuc(ds, ChuanHoaChuoiSach(maSach), dau);
            if (!cuon) loi = "Khong tim thay cuon sach.";
            else if (KhoangCachNgay(ngayMuon, HomNay()) < 0) loi = "Ngay muon o tuong lai.";
            else if (CoSachQuaHan7Ngay(*docgia, HomNay())) loi = "Dang giu sach qua han.";
            else if (MuonSach(cay, docgia->thongTin.maThe, *dau, *cuon, ngayMuon))
            {
                LuuSauThayDoi(ds, cay);
                InSachDangMuon(ds, *docgia, 4, 12, -1);
                ThongBao("Đã cho mượn cuốn " + maSach + ".", false);
            }
            else loi = "Kiem tra the, gioi han 3 cuon va trang thai sach.";
            if (loi != "") ThongBao(loi, true);
        }
    }
}
