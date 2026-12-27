#include "00_KhaiBaoChung.h"

/* ============================================================
   DANH MUC SACH: danh sach lien ket don, moi dau sach giu mot danh sach rieng (con tro dms).

   Ma sach tu dong co dang ISBN#N (N = 1, 2, 3...). De yeu cau "danh ma sach tu dong sao cho
   tim thong tin sach theo ma sach nhanh nhat": nho ma sach chua san ISBN nen khi tim mot cuon,
   chuong trinh tach ISBN ra, tim dung dau sach roi chi duyet danh muc cua dau sach do,
   khong phai duyet danh muc cua tat ca dau sach.
   ============================================================ */

// [THAI] Vi tri co dang Khu-Ke-Tang, vi du A-01-01.
bool HopLeViTri(const string &viTri)
{
    if (DoDaiChuoi(viTri) != 7)
        return false;
    if (viTri[0] < 'A' || viTri[0] > 'Z')
        return false;
    if (viTri[1] != '-' || viTri[4] != '-')
        return false;
    for (int i = 2; i < 7; ++i)
    {
        if (i == 4) continue;
        if (viTri[i] < '0' || viTri[i] > '9')
            return false;
    }
    return true;
}

// Lay phan ISBN dung truoc dau '#'. Tra ve chuoi rong neu ma khong co dau '#'.
string TachISBNTuMaSach(const string &ma)
{
    string isbn = "";
    for (char c : ma)
    {
        if (c == '#')
            return isbn;
        isbn += c;
    }
    return "";
}

// [THAI] Tim mot cuon trong danh muc cua mot dau sach.
CuonSach *TimCuonSachTrongDauSach(const DauSach &d, const string &ma)
{
    CuonSach *p = d.dms;
    while (p != nullptr)
    {
        if (p->maSach == ma)
            return p;
        p = p->next;
    }
    return nullptr;
}

// [THAI] Tim mot cuon theo ma sach trong ca thu vien.
// dauSach nhan ve dau sach chua cuon do (de lay ten sach).
CuonSach *TimCuonSachToanCuc(const DanhSachDauSach &ds, const string &ma, DauSach *&dauSach)
{
    dauSach = TimDauSachTheoISBN(ds, TachISBNTuMaSach(ma));
    if (dauSach == nullptr)
        return nullptr;
    return TimCuonSachTrongDauSach(*dauSach, ma);
}


bool SinhMaSachTuDong(const ThuVien &tv, const DauSach &d, string &ma, string &loi)
{
    (void)tv;
    ma = "";

    if (!HopLeDauSach(d, loi))
        return false;

    if (d.dms == nullptr)
    {
        ma = d.ISBN + "#1";
        return true;
    }

    // Tim cuon cuoi cung
    const CuonSach *p = d.dms;
    while (p->next != nullptr)
        p = p->next;

    int n = DoDaiChuoi(p->maSach);
    int viTriThang = -1;

    // Tim vi tri '#'
    for (int i = 0; i < n; ++i)
    {
        if (p->maSach[i] == '#')
        {
            viTriThang = i;
            break;
        }
    }

    if (viTriThang == -1)
    {
        loi = "Loi: Ma sach cu thieu ky tu '#'.\n";
        return false;
    }

    int soCu = 0;
    int soChuSo = n - viTriThang - 1;

    // Phan so N phai co tu 1 den 9 chu so
    if (soChuSo < 1 || soChuSo > 9)
    {
        loi = "Loi: Phan so N cua ma sach cu khong hop le.\n";
        return false;
    }

    // Doc phan so sau '#'
    for (int i = viTriThang + 1; i < n; ++i)
    {
        char c = p->maSach[i];

        if (c < '0' || c > '9')
        {
            loi = "Loi: Phan so N cua ma sach cu khong hop le.\n";
            return false;
        }

        soCu = soCu * 10 + (c - '0');
    }

    ma = d.ISBN + "#" + SoThanhChuoi(soCu + 1);
    return true;
}

// Them mot cuon co san ma vao cuoi danh muc (dung khi doc file).
void ThemCuonSachCoMa(DauSach &d, const string &ma, const string &viTri, int trangThai)
{
    CuonSach *moi = new CuonSach;
    moi->maSach = ma;
    moi->viTri = viTri;
    moi->trangThai = trangThai;

    if (d.dms == nullptr)
    {
        d.dms = moi;
        return;
    }
    CuonSach *p = d.dms;
    while (p->next != nullptr)
        p = p->next;
    p->next = moi;
}

// Them mot cuon moi, ma sach do chuong trinh tu cap.
void ThemCuonSach(DauSach &d, const string &viTri, int trangThai)
{
    ThemCuonSachCoMa(d, SinhMaSachTuDong(d), viTri, trangThai);
}

// [THAI]
int DemCuonSach(const CuonSach *head)
{
    int dem = 0;
    while (head != nullptr)
    {
        ++dem;
        head = head->next;
    }
    return dem;
}
