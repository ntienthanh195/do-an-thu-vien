#include "00_KhaiBaoChung.h"

// [THAI] Phan code Thai cung cap o commit 5c03ecf; giu logic hien co.
bool HopLeTenSach(const string &s){
    if(s == "" || DoDaiChuoi(s) > 150) return false;
    if(LaChuoiRong(s)) return false;
    bool CoKyTuHopLe = false;
    for(char c : s){
        if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')){
            CoKyTuHopLe = true;
        }
        else if(c == ' ' || c == ':' || c == '-' || c == ',' || c == '.' ||
                c == '(' || c == ')' || c == '\'' || c == '"'){}
        else return false;
    }
    return CoKyTuHopLe;
}

// [THAI] Chuyen tu be7fa70, chuc nang c.
bool HopLeDauSach(const DauSach &d, string &loi){
    // KIEM TRA ISBN
    string ch_ISBN = ChuanHoaISBN(d.ISBN);
    if(DoDaiChuoi(ch_ISBN) != 13){
        loi = "ISBN chi bao gom 13 so!\n";
        return false;
    }
    for(char c : ch_ISBN){
        if(c < '0' || c > '9'){
            loi = "ISBN chi bao gom 13 so!\n";
            return false;
        }
    }
    // [THAI] Cap nhat 4367352: so trang tu 1 den 10000.
    if(d.soTrang < 1 || d.soTrang > 10000){
        loi = "So trang phai tu 1 den 10000!\n";
        return false;
    }
    // NAM XUAT BAN
    if(d.namXuatBan <1 || d.namXuatBan > HomNay().nam){
        loi = "Nam xuat ban phai la so duong va khong vuot qua nam hien tai!\n";
        return false;
    }
    // THE LOAI
    if(!HopLeVanBan(d.theLoai)){
        loi = "The loai khong hop le!\n";
        return false;
    }
    // KIEM TRA TAC GIA
    if(!HopLeVanBan(d.tacGia)){
        loi = "Ten tac gia khong hop le!\n";
        return false;
    }
    // KIEM TRA TEN SACH
    if(!HopLeVanBan(d.tenSach)){
        loi = "Ten sach khong hop le!\n";
        return false;
    }
    loi = "";
    return true;
}

DauSach *TimDauSachTheoISBN(const DanhSachDauSach &ds, const string &isbn){
    string isbn_chuanhoa = ChuanHoaISBN(isbn);
    if(isbn_chuanhoa == "") return nullptr;
    for(int i = 0; i < ds.soLuong; ++i){
        if(ds.ds[i] != nullptr && ds.ds[i]->ISBN == isbn_chuanhoa) return ds.ds[i];
    }
    return nullptr;
}

int TimViTriChenTheoTen(const DanhSachDauSach& ds, const DauSach& d) {
    int l = 0;
    int r = ds.soLuong;
    while (l < r) {
        int m = (l + r) / 2;
        // loi thu vien
        if (ds.ds[m] == nullptr) return -1;
        if (SoSanhChuoi(ds.ds[m]->tenSach, d.tenSach) < 0)
            l = m + 1;                      // ds[m] < d  -> chen SAU m
        else
            r = m;                          // ds[m] >= d -> chen TAI hoac TRUOC m
    }
    return l;
}

bool ThemDauSach(DanhSachDauSach &ds, const DauSach &d, string &loi){
    // that bai
    // KIEM TRA SO LUONG DAU SACH
    if(ds.soLuong >= MAX_DAU_SACH){
        loi = "Danh sach dau sach da day!\n";
        return false;
    }
    // KIEM TRA CON TRO DMS CUA DAU SACH MOI
    else if (d.dms != nullptr) {
    loi = "Dau sach moi khong duoc co san danh muc cuon!\n";
    return false;
    }
    // KIEM TRA CAC LOI HOP LE DAU SACH
    else if(!HopLeDauSach(d, loi)) return false;
    // KIEM TRA TRUNG ISBN
    else if(TimDauSachTheoISBN(ds, d.ISBN) != nullptr){
        loi = "ISBN da ton tai, khong the them trung!\n";
        return false;
    }
    int vitriChen = TimViTriChenTheoTen(ds, d);
    // KIEM TRA CON TRO NULL O TRONG DANH SACH DAU SACH
    if(vitriChen == -1){
        loi = "Danh sach dau sach bi hong!\n";
        return false;
    }
    // thanh cong
    for(int i = ds.soLuong; i > vitriChen; --i){
        ds.ds[i] = ds.ds[i-1];
    }
    // chuẩn hóa ISBN, TEN SACH, TAC GIA, THE LOAI O HAM ManHinhNhapDauSach
    ds.ds[vitriChen] = new DauSach(d);
    // Luu cung dang 13 chu so ma ham tim va ham kiem tra trung su dung.
    ds.ds[vitriChen]->ISBN = ChuanHoaISBN(d.ISBN);
    ++ds.soLuong;
    loi = "";
    return true;
}

void HuyDanhSachDauSach(DanhSachDauSach &ds)
{
    for (int i = 0; i < ds.soLuong; ++i)
    {
        CuonSach *p = ds.ds[i]->dms;
        while (p != nullptr)
        {
            CuonSach *xoa = p;
            p = p->next;
            delete xoa;
        }
        delete ds.ds[i];
    }
    ds.soLuong = 0;
}

/* ===================== MAN HINH ===================== */

// [AI] Chi doc du lieu tam. Esc o mot trong hai o se huy ca phieu.
static int NhapSoCuonVaViTri(const DanhSachDauSach &ds, int y, string &viTri)
{
    InTai(4, y, "Số cuốn thêm   :");
    InTai(4, y + 2, "Vị trí A-01-01 :");

    InTai(35, y, "Nhập 1 đến 999 cuốn, ví dụ 3");
    int soCuon = 0;
    viTri = "";
    while (true)
    {
        if (!NhapSo(22, y, 3, soCuon))
            return 0;
        if (!NhapCoGoiY({22, y + 2, 7}, viTri, VI_TRI, &ds))
            return 0;
        if (viTri != "" && viTri[0] >= 'a' && viTri[0] <= 'z')
            viTri[0] = (char)(viTri[0] - 32);
        if (soCuon < 1)
            ThongBao("Số cuốn phải lớn hơn 0.", true);
        else if (!HopLeViTri(viTri))
            ThongBao("Vị trí phải có dạng Khu-Kệ-Tầng, ví dụ A-01-01.", true);
        else
            break;
    }
    return soCuon;
}

static void ThemCacCuon(DauSach &d, int soCuon, const string &viTri)
{
    for (int i = 0; i < soCuon; ++i)
        ThemCuonSach(d, viTri, SACH_CHO_MUON);
}

// [THAI] Nhap dau sach moi. Moi o duoc kiem tra ngay sau khi nhap, sai thi nhap lai o do.
static void ManHinhThemDauSach(DanhSachDauSach &ds, CayDocGia &cay)
{
    while (true)
    {
        VeManHinh(3, "Nhập đầu sách mới", "Enter: sang ô tiếp theo    Esc: hủy và quay lại");
        InTai(4, 5, "ISBN (13 số)   :");
        InTai(4, 7, "Tên sách       :");
        InTai(4, 9, "Số trang       :");
        InTai(4, 11, "Tác giả        :");
        InTai(4, 13, "Năm xuất bản   :");
        InTai(4, 15, "Thể loại       :");

        SetColor(MAU_XAM, MAU_DEN);
        InTai(44, 5, "13 chữ số, chưa có trong thư viện");
        InTai(35, 9, "Từ 1 đến 10000, ví dụ 320");
        InTai(35, 13, "Từ 1 đến " + SoThanhChuoi(HomNay().nam));
        SetColor(MAU_TRANG, MAU_DEN);
        DauSach d;
        string loi;

        // --- 1. ISBN: dung 13 chu so va chua co trong thu vien ---
        while (true)
        {
            if (!NhapCoGoiY({22, 5, 17}, d.ISBN, ISBN_MOI, &ds)) return;
            d.ISBN = ChuanHoaISBN(d.ISBN);

            bool hopLe = (DoDaiChuoi(d.ISBN) == 13);
            for (int i = 0; hopLe && i < 13; ++i)
            {
                if (d.ISBN[i] < '0' || d.ISBN[i] > '9')
                    hopLe = false;
            }
            if (!hopLe)
                ThongBao("ISBN phải gồm đúng 13 chữ số (0-9).", true);
            else if (TimDauSachTheoISBN(ds, d.ISBN) != nullptr)
                ThongBao("ISBN này đã tồn tại. Vui lòng nhập lại.", true);
            else
                break;
        }

        // --- 2. Ten sach ---
        while (true)
        {
            if (!NhapCoGoiY({22, 7, 60}, d.tenSach, TEN_MOI, &ds)) return;
            d.tenSach = ChuanHoaChuoiSach(d.tenSach);
            if (HopLeVanBan(d.tenSach))
                break;
            ThongBao("Tên sách không được để trống, không chứa ký tự '|'.", true);
        }

        // --- 3. So trang ---
        while (true)
        {
            if (!NhapSo(22, 9, 6, d.soTrang)) return;
            if (d.soTrang >= 1 && d.soTrang <= 10000)
                break;
            ThongBao("Số trang phải từ 1 đến 10000.", true);
        }

        // --- 4. Tac gia ---
        while (true)
        {
            if (!NhapCoGoiY({22, 11, 40}, d.tacGia, TAC_GIA, &ds)) return;
            d.tacGia = ChuanHoaChuoiSach(d.tacGia);
            if (HopLeVanBan(d.tacGia))
                break;
            ThongBao("Tác giả không được để trống, không chứa ký tự '|'.", true);
        }

        // --- 5. Nam xuat ban ---
        while (true)
        {
            if (!NhapSo(22, 13, 4, d.namXuatBan)) return;
            if (d.namXuatBan >= 1 && d.namXuatBan <= HomNay().nam)
                break;
            ThongBao("Năm xuất bản phải từ 1 đến năm hiện tại.", true);
        }

        // --- 6. The loai ---
        while (true)
        {
            if (!NhapCoGoiY({22, 15, 30}, d.theLoai, THE_LOAI, &ds)) return;
            d.theLoai = ChuanHoaChuoiSach(d.theLoai);
            if (HopLeVanBan(d.theLoai))
                break;
            ThongBao("Thể loại không được để trống, không chứa ký tự '|'.", true);
        }

        string viTri;
        int soCuon = NhapSoCuonVaViTri(ds, 17, viTri);
        if (soCuon == 0) return;

        // Chi ghi vao danh sach sau khi da nhap du ca phieu.
        if (!ThemDauSach(ds, d, loi))
        {
            ThongBao("Thêm thất bại: " + loi, true);
            continue;
        }

        // danh ma sach tu dong cho cac cuon cua dau sach vua them
        DauSach *moi = TimDauSachTheoISBN(ds, d.ISBN);
        ThemCacCuon(*moi, soCuon, viTri);
        if (!LuuSauThayDoi(ds, cay)) return;
        ThongBao("Đã thêm đầu sách \"" + moi->tenSach + "\" với " + SoThanhChuoi(soCuon) +
                         " cuốn. Mã cuốn đầu: " + moi->ISBN + "#1", false);
    }
}

static void ManHinhThemCuonSach(DanhSachDauSach &ds, CayDocGia &cay)
{
    VeManHinh(3, "Thêm cuốn sách cho đầu sách đã có", "Enter: sang ô tiếp theo    Esc: quay lại");
    InTai(4, 5, "ISBN (13 số)   :");

    string isbn = "";
    DauSach *d = nullptr;
    while (d == nullptr)
    {
        if (!NhapCoGoiY({22, 5, 48}, isbn, TIM_ISBN, &ds))
            return;
        d = TimDauSachTheoISBN(ds, ChuanHoaISBN(isbn));
        if (d == nullptr)
            ThongBao("Không có đầu sách nào mang ISBN này.", true);
    }

    InTai(4, 7, "Tên sách       : " + d->tenSach);
    InTai(4, 9, "Số cuốn hiện có: " + SoThanhChuoi(DemCuonSach(d->dms)));

    string viTri;
    int soCuon = NhapSoCuonVaViTri(ds, 11, viTri);
    if (soCuon > 0)
    {
        ThemCacCuon(*d, soCuon, viTri);
        if (!LuuSauThayDoi(ds, cay)) return;
        ThongBao("Đã thêm " + SoThanhChuoi(soCuon) + " cuốn. Mã cuốn mới nhất: " +
                     d->ISBN + "#" + SoThanhChuoi(DemCuonSach(d->dms)), false);
    }
}

static void ManHinhThanhLySach(DanhSachDauSach &ds, CayDocGia &cay)
{
    VeManHinh(3, "Thanh lý cuốn sách", "Enter: xác nhận mã sách    Esc: quay lại");
    InTai(4, 5, "Mã hoặc tên");

    string ma = "";
    while (true)
    {
        if (!NhapCoGoiY({22, 5, 48}, ma, TIM_CUON, &ds))
            return;
        DauSach *d = nullptr;
        CuonSach *cuon = TimCuonSachToanCuc(ds, ma, d);
        if (cuon == nullptr)
            ThongBao("Không tìm thấy mã sách này.", true);
        else if (cuon->trangThai == SACH_DANG_MUON)
            ThongBao("Sách đang có độc giả mượn, không thanh lý được.", true);
        else if (cuon->trangThai == SACH_THANH_LY)
            ThongBao("Cuốn sách này đã thanh lý từ trước.", true);
        else if (XacNhan("Thanh lý cuốn " + ma + " của \"" + d->tenSach + "\"?"))
        {
            cuon->trangThai = SACH_THANH_LY;
            if (!LuuSauThayDoi(ds, cay)) return;
            ThongBao("Đã thanh lý cuốn sách.", false);
        }
    }
}

void ManHinhNhapSach(DanhSachDauSach &ds, CayDocGia &cay)
{
    string muc[3] = {"1. Nhập đầu sách mới", "2. Thêm cuốn sách cho đầu sách đã có",
                     "3. Thanh lý cuốn sách"};
    while (true)
    {
        VeManHinh(3, "Nhập sách", "↑/↓: chọn    Enter: vào    Esc: quay lại");
        int chon = ChonMenu(4, 5, 44, muc, 3);
        if (chon == -1)
            return;
        if (chon == 0)
            ManHinhThemDauSach(ds, cay);
        else if (chon == 1)
            ManHinhThemCuonSach(ds, cay);
        else
            ManHinhThanhLySach(ds, cay);
    }
}
