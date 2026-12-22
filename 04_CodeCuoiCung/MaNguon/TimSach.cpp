#include "00_KhaiBaoChung.h"
#include <ostream>

// [THAI] Chuyen tu be7fa70, chuc nang e.
bool ChuaChuoi(const string &s, const string &part){
    int n = DoDaiChuoi(s);
    int m = DoDaiChuoi(part);
    if (m == 0) return true;
    if (m > n) return false;
    // Vi tri cuoi cung co the bat dau tu khoa la n - m.
    for (int i = 0; i <= n - m; ++i){
        bool check = true;
        for (int j = 0; j < m; ++j){
            char x = s[i+j], y = part[j];
            if (x >= 'A' && x <= 'Z') x = (char)(x + 32);
            if (y >= 'A' && y <= 'Z') y = (char)(y + 32);
            if(x != y){
                check = false;
                break;
            }
        }
        if(check) return true;
    }
    return false;
}

void TimDauSachTheoTen(const DanhSachDauSach &ds, const string &ten, ostream &out){
    if(LaChuoiRong(ten)){
        out << "Tu khoa tim kiem khong duoc rong.\n";
        return;
    }
    string ch_ten = ChuanHoaChuoiSach(ten);

    for (int i = 0; i < 60; ++i) out << '=';
    out << "\n TIM KIEM SACH THEO TEN\n";
    for (int i = 0; i < 60; ++i) out << '=';
    out << "\n Tu khoa: " << ch_ten << "\n\n";

    bool timThay = false; // Chi dung de check co ket qua hay khong

    for(int i = 0; i < ds.soLuong; ++i){
        const DauSach *d = ds.ds[i];
        if(d != nullptr && ChuaChuoi(d->tenSach, ch_ten)){
            timThay = true;

            out << " [" << (i + 1) << "] Ten sach    : " << d->tenSach << '\n';
            out << "     Tac gia     : " << d->tacGia << '\n';
            out << "     The loai    : " << d->theLoai << '\n';
            out << "     Nam xuat ban: " << d->namXuatBan << '\n';
            out << "     ISBN        : " << d->ISBN << '\n';

            if(d->dms == nullptr){
                out << "     Cac cuon    : (chua co cuon nao)\n";
            }
            else{
                const CuonSach *p = d->dms;
                while(p != nullptr){
                    out << "       - " << p->maSach << "  |  ";
                    if(p->trangThai == SACH_CHO_MUON){
                        out << "Cho muon duoc\n";
                    }
                    else if(p->trangThai == SACH_DANG_MUON){
                        out << "Da co nguoi muon\n";
                    }
                    else if(p->trangThai == SACH_THANH_LY){
                        out << "Da thanh ly\n";
                    }
                    else{
                        out << "Trang thai khong xac dinh\n";
                    }
                    p = p->next;
                }
            }
            out << '\n';
        }
    }

    if(!timThay){
        out << " Khong tim thay dau sach nao khop voi tu khoa: " << ch_ten << '\n';
    }

    for (int i = 0; i < 60; ++i) out << '=';
    out << '\n';
}
