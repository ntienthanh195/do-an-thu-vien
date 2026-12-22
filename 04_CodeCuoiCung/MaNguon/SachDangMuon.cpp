#include "00_KhaiBaoChung.h"
#include <iostream>

// [THANH] Thuc hien phan liet ke sach dang muon do Tan giao.
void LietKeSachDangMuon(NutDocGia &docgia,
                       DanhSachDauSach &dsDauSach, ostream &out)
{
    MuonTra* q = docgia.thongTin.dsMuonTra;

    while (q != nullptr)
    {
        if (q->trangThai == MUON_DANG_MUON)
        {
            string tenSach = "Khong tim thay ten sach";
            bool timThay = false;

            // Duyet tung dau sach
            for (int i = 0; i < dsDauSach.soLuong && !timThay; i++)
            {
                // Duyet cac cuon thuoc dau sach nay
                CuonSach* p = dsDauSach.ds[i]->dms;

                while (p != nullptr)
                {
                    if (p->maSach == q->maSach)
                    {
                        tenSach = dsDauSach.ds[i]->tenSach;
                        timThay = true;
                        break;
                    }

                    p = p->next;
                }
            }

            out << q->maSach << " - " << tenSach << endl;
        }

        q = q->next;
    }
}
