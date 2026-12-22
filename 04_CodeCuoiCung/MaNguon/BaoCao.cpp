#include "00_KhaiBaoChung.h"
#include <sstream>

// [AI] Phan trang noi dung do cac ham cua nhom ghi ra ostream.
static void XemBaoCao(int muc, const string &ten, const string &noiDung)
{
    int n = 0;
    for (char c : noiDung) if (c == '\n') ++n;
    if (n == 0) n = 1;
    int trang = 0;
    VeManHinh(muc, ten, "Trai/phai: chuyen trang    Esc: quay lai");
    while (true)
    {
        XoaVung(0, 7, RONG_MH, SO_DONG_TRANG);
        istringstream baoCao(noiDung);
        string dong;
        int dau = trang * SO_DONG_TRANG;
        for (int i = 0; i < dau; ++i) getline(baoCao, dong);
        if (noiDung == "") InTai(3, 7, "Khong co du lieu.");
        for (int i = 0; i < SO_DONG_TRANG && getline(baoCao, dong); ++i)
        {
            SetColor(i % 2 ? MAU_TRANG : MAU_NGOC_SANG, MAU_DEN);
            InCot(3, 7 + i, dong, RONG_MH - 6);
        }
        InSoTrang(trang, n);
        int phim = DocPhim();
        if (phim == PHIM_ESC) return;
        XuLyPhimTrang(phim, trang, n);
    }
}

void ManHinhInDanhSachDocGia(CayDocGia &cay)
{
    VeManHinh(2, "Danh sach doc gia", "Enter: chon    Esc: quay lai");
    string muc[] = {"Theo ten va ho", "Theo ma the"};
    int chon = ChonMenu(4, 6, 32, muc, 2);
    if (chon < 0) return;
    ostringstream out;
    if (chon == 0) InDocGiaTheoTen(cay, out);
    else InDocGiaTheoMaThe(cay.root, out);
    XemBaoCao(2, "Ma the / Ho ten / Phai / Trang thai", out.str());
}

void ManHinhInDauSachTheoTheLoai(const DanhSachDauSach &ds)
{
    ostringstream out;
    InDauSachTheoTheLoai(ds, out);
    XemBaoCao(4, "Dau sach theo the loai", out.str());
}

void ManHinhTimSach(const DanhSachDauSach &ds)
{
    VeManHinh(5, "Tim theo ten sach", "Enter: tim    Esc: quay lai");
    InTai(4, 5, "Tu khoa:");
    string ten;
    if (!NhapChuoi(14, 5, 60, false, ten)) return;
    ostringstream out;
    TimDauSachTheoTen(ds, ten, out);
    XemBaoCao(5, "Ket qua tim kiem", out.str());
}

void ManHinhSachDangMuon(DanhSachDauSach &ds, CayDocGia &cay)
{
    VeManHinh(8, "Sach dang muon", "Enter: tim    Esc: quay lai");
    NutDocGia *p = NhapMaTheTimDocGia(cay, 4, 5);
    if (!p) return;
    ostringstream out;
    LietKeSachDangMuon(*p, ds, out);
    XemBaoCao(8, "Sach dang muon - " + p->thongTin.ho + " " + p->thongTin.ten, out.str());
}

void ManHinhDocGiaQuaHan(const DanhSachDauSach &, CayDocGia &cay)
{
    ostringstream out;
    InDanhSachDocGiaQuaHan(cay, HomNay(), out);
    XemBaoCao(9, "Doc gia qua han", out.str());
}

void ManHinhTop10Sach(const DanhSachDauSach &ds, CayDocGia &)
{
    ostringstream out;
    InTop10Sach(ds, out);
    XemBaoCao(10, "Top 10 dau sach duoc muon nhieu nhat", out.str());
}
