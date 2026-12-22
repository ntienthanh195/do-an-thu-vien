#include "../MaNguon/00_KhaiBaoChung.h"
#include <cassert>
#include <sstream>
#include <cstdio>

int main()
{
    DanhSachDauSach ds;
    CayDocGia cay;
    assert(DocFile(ds, cay, "DuLieu/DuLieuMau.txt"));
    assert(ds.soLuong == 3 && DemDocGia(cay) == 3 && cay.maTheDaCap == 20);
    KhoiTaoSoLuotMuon(cay, ds);
    assert(ds.ds[0]->soLuotMuon == 3 && ds.ds[1]->soLuotMuon == 2);
    NgayThang ngay;
    assert(DocNgay("15/10/2026", ngay));
    ostringstream quaHan;
    InDanhSachDocGiaQuaHan(cay, ngay, quaHan);
    cout << quaHan.str();
    assert(quaHan.str().find("An | 6") < quaHan.str().find("Binh | 5"));
    DauSach *d = nullptr;
    CuonSach *c = TimCuonSachToanCuc(ds, "9786040000001#1", d);
    assert(c && !TraSach(cay, 7, *c, ngay));
    assert(TraSach(cay, 12, *c, ngay));
    assert(!MuonSach(cay, 12, *ds.ds[1], *c, ngay));
    assert(MuonSach(cay, 12, *d, *c, ngay));
    assert(!MuonSach(cay, 12, *d, *c, ngay));
    ostringstream top, lai;
    InTop10Sach(ds, top);
    InTop10Sach(ds, lai);
    assert(top.str() == lai.str() && d->soLuotMuon == 4);
    cout << top.str();
    assert(LuuFile(ds, cay, "kiemthu.tmp"));
    HuyCayDocGia(cay);
    HuyDanhSachDauSach(ds);
    DanhSachDauSach ds2;
    CayDocGia cay2;
    assert(DocFile(ds2, cay2, "kiemthu.tmp"));
    KhoiTaoSoLuotMuon(cay2, ds2);
    assert(ds2.ds[0]->soLuotMuon == 4 && cay2.maTheDaCap == 20);
    HuyCayDocGia(cay2);
    HuyDanhSachDauSach(ds2);
    remove("kiemthu.tmp");
    cout << "OK\n";
}
