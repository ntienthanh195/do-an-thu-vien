#include "00_KhaiBaoChung.h"
#include <iostream>

// [THANH] Thuc hien phan liet ke sach dang muon do Tan giao.
void LietKeSachDangMuon(NutDocGia &docgia,
                        DanhSachDauSach &dsDauSach, ostream &out)
{
    MuonTra *q = docgia.thongTin.dsMuonTra;

    while (q != nullptr)
    {
        if (q->trangThai == MUON_DANG_MUON)
        {
            DauSach *dauSach = nullptr;
            TimCuonSachToanCuc(dsDauSach, q->maSach, dauSach);

            string tenSach = dauSach != nullptr
                ? dauSach->tenSach
                : "Khong tim thay ten sach";

            out << q->maSach << " - " << tenSach << endl;
        }

        q = q->next;
    }
}