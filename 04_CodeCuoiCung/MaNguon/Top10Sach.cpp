#include "00_KhaiBaoChung.h"

// [THAI] Chuyen tu be7fa70, chuc nang j: cac ham ho tro da co trong ban Thai gui.
// B3 : DUYET BST
// Duyet in-order (trai - nut - phai) de dem so nut.
static void DuyetGiuaDem(const NutDocGia *p, int &dem) {
    if (p == nullptr) return;
    DuyetGiuaDem(p->left, dem);
    ++dem;
    DuyetGiuaDem(p->right, dem);
}

// Dem toan bo doc gia trong BST. Rong tra ve 0.
int DemDocGia(const CayDocGia &tree) {
    int dem = 0;
    DuyetGiuaDem(tree.root, dem);
    return dem;
}

// Duyet in-order, ghi con tro nut vao out[] theo thu tu ma the tang dan.
// Dung khi idx >= capacity de khong ghi vuot va khong duyet thua.
static void DuyetGiuaThuThap(const NutDocGia *p, const NutDocGia **out,
                             int capacity, int &idx) {
    if (p == nullptr || idx >= capacity) return;

    DuyetGiuaThuThap(p->left, out, capacity, idx);
    if (idx < capacity) {
        out[idx] = p;
        ++idx;
    }
    DuyetGiuaThuThap(p->right, out, capacity, idx);
}



// Thu thap con tro cac nut vao out[] theo ma the tang dan.
// Tra ve so con tro da ghi (toi da la capacity).
int LayDanhSachDocGia(const CayDocGia &tree, const NutDocGia **out, int capacity) {
    if (out == nullptr || capacity <= 0) return 0;
    int idx = 0;
    DuyetGiuaThuThap(tree.root, out, capacity, idx);
    return idx;
}






void KhoiTaoSoLuotMuon(const CayDocGia &cay,
                      DanhSachDauSach &dsDauSach)
{
    // 1. Dat bo dem cua cac dau sach ve 0
    for (int i = 0; i < dsDauSach.soLuong; i++)
    {
        dsDauSach.ds[i]->soLuotMuon = 0;
    }

    // 2. Lay cac doc gia vao mang
    int sucChua = DemDocGia(cay);
    if (sucChua == 0)
        return;

    const NutDocGia** ds = new const NutDocGia*[sucChua];
    int soLuong = LayDanhSachDocGia(cay, ds, sucChua);

    // 3. Duyet tung doc gia
    for (int i = 0; i < soLuong; i++)
    {
        const MuonTra* q = ds[i]->thongTin.dsMuonTra;

        // 4. Duyet tung luot muon cua doc gia nay
        while (q != nullptr)
        {
            bool timThay = false;

            // 5. Tim dau sach chua cuon da duoc muon
            for (int j = 0;
                 j < dsDauSach.soLuong && !timThay;
                 j++)
            {
                DauSach* dauSach = dsDauSach.ds[j];
                CuonSach* cuon = dauSach->dms;

                while (cuon != nullptr)
                {
                    if (cuon->maSach == q->maSach)
                    {
                        dauSach->soLuotMuon++;
                        timThay = true;
                        break;
                    }

                    cuon = cuon->next;
                }
            }

            q = q->next;
        }
    }

    // Chi xoa mang con tro, khong xoa doc gia
    delete[] ds;
}






void InTop10Sach(const DanhSachDauSach &dsDauSach, ostream &out)
{
    int soDauSach = dsDauSach.soLuong;

    if (soDauSach == 0)
    {
        out << "Danh sach dau sach rong.\n";
        return;
    }

    // 1. Tao mang tam chua dia chi cac dau sach
    const DauSach** ds = new const DauSach*[soDauSach];

    for (int i = 0; i < soDauSach; i++)
    {
        ds[i] = dsDauSach.ds[i];
    }

    // 2. Chi can chon toi da 10 dau sach
    int soLuongIn = soDauSach;
    if (soLuongIn > 10)
        soLuongIn = 10;

    // 3. Selection Sort: moi luot chon dau sach
    // co so luot muon lon nhat trong phan con lai
    for (int i = 0; i < soLuongIn; i++)
    {
        int viTriLonNhat = i;

        for (int j = i + 1; j < soDauSach; j++)
        {
            if (ds[j]->soLuotMuon > ds[viTriLonNhat]->soLuotMuon)
            {
                viTriLonNhat = j;
            }
        }

        const DauSach* tam = ds[i];
        ds[i] = ds[viTriLonNhat];
        ds[viTriLonNhat] = tam;
    }

    // 4. In ket qua
    if (ds[0]->soLuotMuon == 0)
    {
        out << "Chua co luot muon nao.\n";
    }
    else
    {
        out << "HANG | ISBN | TEN SACH | SO LUOT MUON\n";

        for (int i = 0; i < soLuongIn; i++)
        {
            if (ds[i]->soLuotMuon == 0)
                break;

            out << i + 1 << " | "
                 << ds[i]->ISBN << " | "
                 << ds[i]->tenSach << " | "
                 << ds[i]->soLuotMuon << '\n';
        }
    }

    // 5. Giai phong mang tam, khong xoa dau sach
    delete[] ds;
}
