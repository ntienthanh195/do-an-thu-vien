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

// [THANH] Bubble Sort cu, giu lai de doi chieu voi Merge Sort.
/*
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
*/
// [THANH] AI ho tro viet Merge Sort. Chi doi vi tri cac con tro trong mang.
static void MergeSortDocGiaTheoTen(const NutDocGia* ds[], const NutDocGia* tam[],
                                  int trai, int phai)
{
    // Doan tu trai den phai co toi da mot phan tu thi da co thu tu.
    if (trai >= phai) return;

    // 1. Chia doi va sap xep tung nua.
    int giua = trai + (phai - trai) / 2;
    MergeSortDocGiaTheoTen(ds, tam, trai, giua);
    MergeSortDocGiaTheoTen(ds, tam, giua + 1, phai);

    // 2. Tron hai nua da sap xep vao mang tam.
    int i = trai;
    int j = giua + 1;
    int k = trai;

    while (i <= giua && j <= phai)
    {
        const DocGia &a = ds[i]->thongTin;
        const DocGia &b = ds[j]->thongTin;
        int ketQua = SoSanhChuoiThuCong(a.ten, b.ten);
        if (ketQua == 0)
            ketQua = SoSanhChuoiThuCong(a.ho, b.ho);

        // Trung ca ten va ho thi lay ben trai truoc de giu thu tu ma the.
        if (ketQua <= 0)
            tam[k++] = ds[i++];
        else
            tam[k++] = ds[j++];
    }

    // 3. Chep phan con lai cua nua chua het.
    while (i <= giua)
        tam[k++] = ds[i++];
    while (j <= phai)
        tam[k++] = ds[j++];

    // 4. Chep doan vua tron ve mang ds.
    for (int viTri = trai; viTri <= phai; viTri++)
        ds[viTri] = tam[viTri];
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

    // Cap phat mang tam mot lan, dung chung cho cac lan tron.
    const NutDocGia** tam = new const NutDocGia*[soLuong];
    MergeSortDocGiaTheoTen(ds, tam, 0, soLuong - 1);
    delete[] tam;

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
