#include "00_KhaiBaoChung.h"

// [THANH] Thành phụ trách.
bool TraSach(CayDocGia &cay, int mathe, CuonSach &cuon, const NgayThang &ngayTra)
{
    NutDocGia* p=tim_cay(cay,mathe);
    if (p == nullptr) return false;
    if (!NgayHopLe(ngayTra)) return false;
    if (cuon.trangThai != SACH_DANG_MUON) return false;
    if(CapNhatLuotTra(*p,cuon.maSach,ngayTra))
    {
        cuon.trangThai=SACH_CHO_MUON;
        return true;
    }
    else
    return false;
}
