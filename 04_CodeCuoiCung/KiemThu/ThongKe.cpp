#include "../MaNguon/00_KhaiBaoChung.h"
#include <cassert>
#include <sstream>
#include <cstdio>

// [AI ho tro] Dung du lieu rieng, khong ghi vao ThuVien.txt.
static void KiemTraBaLoi()
{
    assert(DoDaiChuoi("") == 0);
    assert(ChuanHoaChuoiSach("  Lap   trinh  C++ ") == "Lap trinh C++");
    assert(ChuaChuoi("Lap trinh C++", "c++"));
    assert(!ChuaChuoi("Lap", "Lap trinh"));

    DanhSachDauSach ds;
    DauSach d;
    d.ISBN = "978-604-0000001";
    d.tenSach = "Tin hoc";
    d.tacGia = "Le An";
    d.theLoai = "Giao trinh";
    d.soTrang = 200;
    d.namXuatBan = 2020;
    string loi;
    assert(ThemDauSach(ds, d, loi));
    DauSach *dau = TimDauSachTheoISBN(ds, "978 604 0000001");
    assert(dau != nullptr && dau->ISBN == "9786040000001");
    d.ISBN = "9786040000001";
    assert(!ThemDauSach(ds, d, loi) && ds.soLuong == 1);

    CayDocGia cay;
    DocGia an;
    an.maThe = 1;
    an.ho = "Le";
    an.ten = "An";
    an.phai = "Nam";
    them_cay(cay, an);
    cay.maTheDaCap = 1;

    NgayThang ngayMuon, ngayTra, ngayGiua, ngaySom, tuongLai;
    assert(DocNgay("01/09/2026", ngayMuon));
    assert(DocNgay("05/09/2026", ngayTra));
    assert(DocNgay("03/09/2026", ngayGiua));
    assert(DocNgay("31/08/2026", ngaySom));
    tuongLai.ngay = 1;
    tuongLai.thang = 1;
    tuongLai.nam = HomNay().nam + 1;

    for (int i = 0; i < 4; ++i)
        ThemCuonSach(*dau, "A-01-01", SACH_CHO_MUON);
    CuonSach *cuon = dau->dms;
    for (int i = 0; i < 3; ++i)
    {
        assert(MuonSach(cay, 1, *dau, *cuon, ngayMuon));
        assert(TraSach(cay, 1, *cuon, ngayTra));
        cuon = cuon->next;
    }
    // Ca ngay o giua va ngay truoc ca ba luot cu deu gay chong lich.
    assert(!MuonSach(cay, 1, *dau, *cuon, ngayGiua));
    assert(!MuonSach(cay, 1, *dau, *cuon, ngaySom));
    assert(!MuonSach(cay, 1, *dau, *cuon, tuongLai));
    assert(cuon->trangThai == SACH_CHO_MUON && dau->soLuotMuon == 3);
    assert(Dem_so_sach_dang_muon(*cay.root) == 0);
    assert(MuonSach(cay, 1, *dau, *cuon, ngayTra));
    assert(!TraSach(cay, 1, *cuon, tuongLai));
    assert(cuon->trangThai == SACH_DANG_MUON);

    // Gia lap file bi sua tay. Tu choi ca hai loi va chap nhan ban hop le.
    MuonTra *luot = TimMuonDangMuonTheoMa(*cay.root, cuon->maSach);
    assert(luot != nullptr);
    NgayThang cacNgay[] = { ngayGiua, tuongLai, ngayTra };
    for (int i = 0; i < 3; ++i)
    {
        luot->ngayMuon = cacNgay[i];
        assert(LuuFile(ds, cay, "kiemthu.tmp"));
        DanhSachDauSach dsDoc;
        CayDocGia cayDoc;
        assert(DocFile(dsDoc, cayDoc, "kiemthu.tmp") == (i == 2));
        HuyCayDocGia(cayDoc);
        HuyDanhSachDauSach(dsDoc);
    }
    remove("kiemthu.tmp");
    HuyCayDocGia(cay);
    HuyDanhSachDauSach(ds);
    cout << "OK - ISBN, ngay giao dich, gioi han 3 cuon, xu ly chuoi\n";
}

// [AI ho tro] An muon cuon 1 ngay 01/09 va tra ngay 15/09.
// Thu cho muon cuon 2 tai cac moc truoc, trong va sau khoang nay.
static void KiemTraMuonLuiNgay()
{
    CayDocGia cay;
    DocGia an;
    an.maThe = 1;
    an.ho = "Le";
    an.ten = "An";
    an.phai = "Nam";
    them_cay(cay, an);
    cay.maTheDaCap = 1;

    DanhSachDauSach ds;
    DauSach sach;
    sach.ISBN = "9786040000001";
    sach.tenSach = "Tin hoc";
    sach.tacGia = "Le An";
    sach.theLoai = "Giao trinh";
    sach.soTrang = 120;
    sach.namXuatBan = 2020;
    string loi;
    assert(ThemDauSach(ds, sach, loi));
    DauSach &dau = *ds.ds[0];
    ThemCuonSach(dau, "A-01-01", SACH_CHO_MUON);
    ThemCuonSach(dau, "A-01-02", SACH_CHO_MUON);
    CuonSach &mot = *dau.dms;
    CuonSach &hai = *mot.next;

    NgayThang muon, tra, sau6, sau7, sau10, truoc;
    assert(DocNgay("01/09/2026", muon));
    assert(DocNgay("15/09/2026", tra));
    assert(DocNgay("07/09/2026", sau6));
    assert(DocNgay("08/09/2026", sau7));
    assert(DocNgay("11/09/2026", sau10));
    assert(DocNgay("24/08/2026", truoc));
    assert(MuonSach(cay, 1, dau, mot, muon));
    assert(TraSach(cay, 1, mot, tra));

    assert(!CoSachQuaHan7Ngay(*cay.root, sau6));
    assert(CoSachQuaHan7Ngay(*cay.root, sau7));
    assert(!CoSachQuaHan7Ngay(*cay.root, tra));
    assert(!MuonSach(cay, 1, dau, hai, sau7));
    assert(!MuonSach(cay, 1, dau, hai, sau10));
    assert(!MuonSach(cay, 1, dau, hai, truoc)); // lam sai luot ngay 01/09
    assert(hai.trangThai == SACH_CHO_MUON && dau.soLuotMuon == 1);
    assert(cay.root->thongTin.dsMuonTra->next == nullptr);
    assert(MuonSach(cay, 1, dau, hai, tra));

    // File nhap tu ben ngoai phai tuan thu cung quy tac.
    MuonTra *luot = TimMuonDangMuonTheoMa(*cay.root, hai.maSach);
    assert(luot != nullptr);
    NgayThang ngayThu[] = {sau7, sau10, truoc, sau6, tra};
    for (int i = 0; i < 5; ++i)
    {
        luot->ngayMuon = ngayThu[i];
        assert(LuuFile(ds, cay, "kiemthu.tmp"));
        DanhSachDauSach dsDoc;
        CayDocGia cayDoc;
        bool mongDoi = (i == 3 || i == 4);
        assert(DocFile(dsDoc, cayDoc, "kiemthu.tmp") == mongDoi);
        HuyCayDocGia(cayDoc);
        HuyDanhSachDauSach(dsDoc);
    }
    remove("kiemthu.tmp");
    HuyCayDocGia(cay);
    HuyDanhSachDauSach(ds);
    cout << "OK - moc 7 ngay, muon lui ngay va doc lai lich su\n";
}

// [AI ho tro] Cung cuon, cung ngay, co the doc the cua nguoi bao mat truoc.
static void KiemTraTraRoiMat()
{
    const char *daTra = "9786040000001#1|01/09/2026|01/09/2026|1\n";
    const char *baoMat = "9786040000001#1|01/09/2026|01/09/2026|2\n";
    for (int i = 0; i < 4; ++i)
    {
        ofstream f("kiemthu.tmp");
        f << "2\n1\n9786040000001|Tin hoc|120|Le An|2020|Tin hoc|1\n"
          << "9786040000001#1|2|A-01-01\n";
        if (i == 0)
            f << "1\n1|Le|An|Nam|0|2\n" << daTra << baoMat;
        else if (i == 1)
            f << "2\n1|Le|An|Nam|1|1\n" << daTra << "2|Ly|Binh|Nu|0|1\n" << baoMat;
        else if (i == 2)
            f << "2\n1|Le|An|Nam|0|1\n" << baoMat << "2|Ly|Binh|Nu|1|1\n" << daTra;
        else
            f << "1\n1|Le|An|Nam|0|2\n" << baoMat << baoMat; // khong the mat hai lan
        f.close();
        assert(f.good());

        DanhSachDauSach ds;
        CayDocGia cay;
        assert(DocFile(ds, cay, "kiemthu.tmp") == (i != 3));
        if (i != 3)
        {
            KhoiTaoSoLuotMuon(cay, ds);
            assert(ds.ds[0]->soLuotMuon == 2);
            assert(ds.ds[0]->dms->trangThai == SACH_THANH_LY);
        }
        HuyCayDocGia(cay);
        HuyDanhSachDauSach(ds);
    }
    remove("kiemthu.tmp");
}

static void KiemTraNhomTheLoai()
{
    DanhSachDauSach ds;
    DauSach a, b, c;
    a.tenSach = "Cau truc du lieu";
    b.tenSach = "Lap trinh C++";
    c.tenSach = "Toan roi rac";
    a.theLoai = "Tin hoc";
    b.theLoai = "  TIN   HOC ";
    c.theLoai = "Toan hoc";
    ds.ds[0] = &a;
    ds.ds[1] = &b;
    ds.ds[2] = &c;
    ds.soLuong = 3;
    ostringstream ketQua;
    InDauSachTheoTheLoai(ds, ketQua);
    assert(ketQua.str() == "THE LOAI: Tin hoc\nCau truc du lieu\nLap trinh C++\n\n"
                           "THE LOAI: Toan hoc\nToan roi rac\n\n");
}

// [AI ho tro] Kiem tra mau mac dinh ma Dev-C++ dung o lan chay dau.
static void KiemTraMau100()
{
    DanhSachDauSach ds;
    CayDocGia cay;
    assert(DocFile(ds, cay, FILE_MAU));
    assert(ds.soLuong == 100 && DemDocGia(cay) == 100 && cay.maTheDaCap == 105);

    KhoiTaoSoLuotMuon(cay, ds);
    int soCuon = 0, dangMuon = 0, soLuot = 0;
    for (int i = 0; i < ds.soLuong; ++i)
    {
        soLuot += ds.ds[i]->soLuotMuon;
        for (const CuonSach *p = ds.ds[i]->dms; p != nullptr; p = p->next)
        {
            ++soCuon;
            if (p->trangThai == SACH_DANG_MUON) ++dangMuon;
        }
    }
    assert(soCuon == 314 && dangMuon == 46 && soLuot == 660);
    HuyCayDocGia(cay);
    HuyDanhSachDauSach(ds);
}

int main()
{
    KiemTraMau100();
    cout << "OK - mau 100 dau sach, 314 cuon, 100 the, 660 luot muon\n";
    KiemTraTraRoiMat();
    KiemTraNhomTheLoai();
    cout << "OK - tra roi bao mat cung ngay, nhom the loai\n";
    KiemTraBaLoi();
    KiemTraMuonLuiNgay();
    DanhSachDauSach ds;
    CayDocGia cay;
    assert(DocFile(ds, cay, "KiemThu/Mau_3.txt"));
    assert(ds.soLuong == 3 && DemDocGia(cay) == 3 && cay.maTheDaCap == 20);
    KhoiTaoSoLuotMuon(cay, ds);
    assert(ds.ds[0]->soLuotMuon == 3 && ds.ds[1]->soLuotMuon == 2);
    NgayThang ngay;
    assert(DocNgay("15/10/2026", ngay));
    ostringstream quaHan;
    InDanhSachDocGiaQuaHan(cay, ngay, quaHan);
    cout << quaHan.str();
    istringstream baoCao(quaHan.str());
    string dong;
    assert(getline(baoCao, dong)); // tieu de
    assert(getline(baoCao, dong) && ChuaChuoi(dong, "An | 6"));
    assert(getline(baoCao, dong) && ChuaChuoi(dong, "Binh | 5"));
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
