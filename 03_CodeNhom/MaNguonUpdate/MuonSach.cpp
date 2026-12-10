#include "00_KhaiBaoChung.h"

// [THANH] Thành phụ trách.
bool MuonSach(CayDocGia &cay, int mathe, CuonSach &cuon, const NgayThang &ngayMuon)
{
    NutDocGia* p=tim_cay(cay,mathe);
    if (p == nullptr) return false;
    if (p->thongTin.trangThaiThe != THE_HOAT_DONG) return false;
    if (cuon.trangThai != SACH_CHO_MUON) return false;
    if (!NgayHopLe(ngayMuon))  return false;
    if (Dem_so_sach_dang_muon(*p) >= 3) return false;
    if (CoSachQuaHan7Ngay(*p, ngayMuon)) return false;
    MuonTra luotMuon;
    luotMuon.maSach = cuon.maSach;
    luotMuon.ngayMuon = ngayMuon;
    them_lich_su(*p,luotMuon);
    cuon.trangThai=SACH_DANG_MUON;
    return true;
}
