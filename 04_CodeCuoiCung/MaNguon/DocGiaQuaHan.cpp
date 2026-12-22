#include "00_KhaiBaoChung.h"

long long TinhSoNgayQuaHanLonNhat( const DocGia &docgia, const NgayThang &ngayKiemTra)
{
    MuonTra* q = docgia.dsMuonTra;
    long long ngayMuonLonNhat = 0;

    while (q != nullptr)
    {
        if (q->trangThai == MUON_DANG_MUON)
        {
            long long soNgayMuon =
                KhoangCachNgay(q->ngayMuon, ngayKiemTra);

            if (soNgayMuon > ngayMuonLonNhat)
            {
                ngayMuonLonNhat = soNgayMuon;
            }
        }

        q = q->next;
    }

    if (ngayMuonLonNhat < 7)
        return 0;

    return ngayMuonLonNhat - 7 + 1;
}


void ThuThapDocGiaQuaHan(NutDocGia* root, NutDocGia* ds[], const NgayThang &ngayKiemTra,
    int &soLuong, int sucChua )
{
    if(root == nullptr) return;
    ThuThapDocGiaQuaHan(root->left,ds,ngayKiemTra,soLuong,sucChua);


    if (TinhSoNgayQuaHanLonNhat(root->thongTin, ngayKiemTra) > 0 && soLuong < sucChua)
    {
        ds[soLuong] = root;
        soLuong++;
    }
        ThuThapDocGiaQuaHan(root->right,ds,ngayKiemTra,soLuong,sucChua);

}



void SapXepDocGiaQuaHan(NutDocGia* ds[], int soLuong,
                       const NgayThang &ngayKiemTra)
{
    for (int i = 0; i < soLuong - 1; i++)
    {
        for (int j = 0; j < soLuong - 1 - i; j++)
        {
            long long ngayQuaHanTruoc =
                TinhSoNgayQuaHanLonNhat(ds[j]->thongTin, ngayKiemTra);

            long long ngayQuaHanSau =
                TinhSoNgayQuaHanLonNhat(ds[j + 1]->thongTin, ngayKiemTra);

            // Người quá hạn lâu hơn phải đứng trước
            if (ngayQuaHanTruoc < ngayQuaHanSau)
            {
                NutDocGia* tam = ds[j];
                ds[j] = ds[j + 1];
                ds[j + 1] = tam;
            }
        }
    }
}


void InDanhSachDocGiaQuaHan(
    const CayDocGia &cay,
    const NgayThang &ngayKiemTra, ostream &out)
{
    if (!NgayHopLe(ngayKiemTra))
    {
        out << "Ngay kiem tra khong hop le.\n";
        return;
    }

    int sucChua = DemDocGia(cay);
    if (sucChua == 0)
    {
        out << "Danh sach doc gia rong.\n";
        return;
    }

    NutDocGia** ds = new NutDocGia*[sucChua];
    int soLuong = 0;

    ThuThapDocGiaQuaHan(
        cay.root, ds, ngayKiemTra, soLuong, sucChua);

    SapXepDocGiaQuaHan(ds, soLuong, ngayKiemTra);

    if (soLuong == 0)
    {
        out << "Khong co doc gia muon sach qua han.\n";
    }
    else
    {
        out << "MA THE | HO TEN | SO NGAY QUA HAN\n";

        for (int i = 0; i < soLuong; i++)
        {
            out << ds[i]->thongTin.maThe << " | "
                 << ds[i]->thongTin.ho << " "
                 << ds[i]->thongTin.ten << " | "
                 << TinhSoNgayQuaHanLonNhat(
                        ds[i]->thongTin, ngayKiemTra)
                 << '\n';
        }
    }

    delete[] ds;
}
