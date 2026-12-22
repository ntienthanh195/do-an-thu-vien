#include "00_KhaiBaoChung.h"
#include <iostream>

void InDocGiaTheoMaThe(const NutDocGia* root, ostream &out)
{
    if (root == nullptr) return;

    InDocGiaTheoMaThe(root->left, out);

    out << root->thongTin.maThe << " ";
    out << root->thongTin.ho << " ";
    out << root->thongTin.ten << " ";
    out << root->thongTin.phai << " ";
    out << root->thongTin.trangThaiThe << '\n';

    InDocGiaTheoMaThe(root->right, out);
}


void ThuThapDocGia(const NutDocGia* root,
                  const NutDocGia* ds[],
                  int &soLuong,
                  int sucChua)
{
    if (root == nullptr || soLuong >= sucChua) return;

    ThuThapDocGia(root->left, ds, soLuong, sucChua);

    if (soLuong >= sucChua) return;

    ds[soLuong] = root;
    soLuong++;

    ThuThapDocGia(root->right, ds, soLuong, sucChua);
}

int SoSanhChuoiThuCong(const string &a, const string &b)
{
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0')
    {
        char kyTuA = a[i];
        char kyTuB = b[i];

        if (kyTuA >= 'A' && kyTuA <= 'Z')
            kyTuA = kyTuA + ('a' - 'A');

        if (kyTuB >= 'A' && kyTuB <= 'Z')
            kyTuB = kyTuB + ('a' - 'A');

        if (kyTuA < kyTuB) return -1;
        if (kyTuA > kyTuB) return 1;

        i++;
    }

    if (a[i] == '\0' && b[i] == '\0') return 0;
    if (a[i] == '\0') return -1;
    return 1;
}



void SapXepDocGiaTheoTen(const NutDocGia* ds[], int soLuong)
{
    for (int i = 0; i < soLuong - 1; i++)
    {
        for (int j = 0; j < soLuong - 1 - i; j++)
        {
            int ketQua = SoSanhChuoiThuCong(
                ds[j]->thongTin.ten,
                ds[j + 1]->thongTin.ten
            );

            // Trung ten thi so sanh ho
            if (ketQua == 0)
            {
                ketQua = SoSanhChuoiThuCong(
                    ds[j]->thongTin.ho,
                    ds[j + 1]->thongTin.ho
                );
            }

            // Nguoi ben trai dung sau thi doi cho
            if (ketQua > 0)
            {
                const NutDocGia* tam = ds[j];
                ds[j] = ds[j + 1];
                ds[j + 1] = tam;
            }
        }
    }
}

// [THANH] Ghep cac buoc in theo ten, AI ho tro theo yeu cau cua Thanh.
void InDocGiaTheoTen(const CayDocGia &cay, ostream &out)
{
    int sucChua = DemDocGia(cay);
    if (sucChua == 0) return;

    // Mang luu dia chi cac nut doc gia trong cay.
    const NutDocGia** ds = new const NutDocGia*[sucChua];
    int soLuong = 0;

    ThuThapDocGia(cay.root, ds, soLuong, sucChua);
    SapXepDocGiaTheoTen(ds, soLuong);

    for (int i = 0; i < soLuong; i++)
    {
        out << ds[i]->thongTin.maThe << " ";
        out << ds[i]->thongTin.ho << " ";
        out << ds[i]->thongTin.ten << " ";
        out << ds[i]->thongTin.phai << " ";
        out << ds[i]->thongTin.trangThaiThe << '\n';
    }

    // Giai phong mang con tro sau khi in.
    delete[] ds;
}
