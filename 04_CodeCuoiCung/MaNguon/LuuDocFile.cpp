#include "00_KhaiBaoChung.h"
#include <fstream>
#include <iomanip>
#include <sstream>

// [THANH] Thành phụ trách. Dùng mẫu AI hỗ trợ trong buổi học.
bool DocMotLuotMuon(ifstream &file, MuonTra &luotMuon)
{
    string dong;
    if (!getline(file, dong))
        return false;

    stringstream tach(dong);
    MuonTra tam;
    char gach1, gach2, vach;

    if (!getline(tach, tam.maSach, '|') || tam.maSach.empty())
        return false;

    if (!(tach >> tam.ngayMuon.ngay >> gach1 >> tam.ngayMuon.thang
               >> gach2 >> tam.ngayMuon.nam >> vach))
        return false;

    if (gach1 != '/' || gach2 != '/' || vach != '|')
        return false;

    if (!(tach >> tam.ngayTra.ngay >> gach1 >> tam.ngayTra.thang
               >> gach2 >> tam.ngayTra.nam >> vach))
        return false;

    if (gach1 != '/' || gach2 != '/' || vach != '|')
        return false;

    if (!(tach >> tam.trangThai) || tam.trangThai < 0 || tam.trangThai > 2)
        return false;

    char kyTuDu;
    if (tach >> kyTuDu)
        return false;

    if (!NgayHopLe(tam.ngayMuon))
        return false;

    bool chuaCoNgayTra = (tam.ngayTra.ngay == 0 &&
                          tam.ngayTra.thang == 0 &&
                          tam.ngayTra.nam == 0);

    if (chuaCoNgayTra && tam.trangThai == 1)
        return false;

    if (tam.trangThai == MUON_DANG_MUON && !chuaCoNgayTra)
        return false;

    if (!chuaCoNgayTra && !NgayHopLe(tam.ngayTra))
        return false;

    if (!chuaCoNgayTra && KhoangCachNgay(tam.ngayMuon, tam.ngayTra) < 0)
        return false;

    luotMuon = tam;
    return true;
}

// [THANH] Thành phụ trách. Dùng mẫu AI hỗ trợ trong buổi học.
bool DocMotDocGia(ifstream &file, CayDocGia &cay)
{
    string dong;
    if (!getline(file, dong))
        return false;

    stringstream tach(dong);
    NutDocGia docGiaTam;
    DocGia &dg = docGiaTam.thongTin;
    int soBanGhi = 0;
    char vach;

    if (!(tach >> dg.maThe >> vach) || vach != '|' || dg.maThe <= 0)
        return false;

    if (!getline(tach, dg.ho, '|') || !HopLeVanBan(dg.ho))
        return false;

    if (!getline(tach, dg.ten, '|') || !HopLeVanBan(dg.ten))
        return false;

    if (!getline(tach, dg.phai, '|') ||
        !HopLePhaiDocGia(dg.phai))
        return false;

    if (!(tach >> dg.trangThaiThe >> vach >> soBanGhi) || vach != '|')
        return false;

    if (!HopLeTrangThaiThe(dg.trangThaiThe) || soBanGhi < 0)
        return false;

    char kyTuDu;
    if (tach >> kyTuDu)
        return false;

    if (tim_cay(cay, dg.maThe) != nullptr)
        return false;

    for (int i = 0; i < soBanGhi; i++)
    {
        MuonTra luotMuon;

        if (!DocMotLuotMuon(file, luotMuon))
        {
            HuyDanhSachMuonTra(docGiaTam);
            return false;
        }

        them_lich_su(docGiaTam, luotMuon);
    }

    them_cay(cay, dg);
    dg.dsMuonTra = nullptr;
    return true;
}

// [THANH] Thành phụ trách. Dùng mẫu AI hỗ trợ trong buổi học.
bool GhiMotLuotMuon(ofstream &file, const MuonTra &luotMuon)
{
    char kyTuDemCu = file.fill('0');

    file << luotMuon.maSach << '|';

    file << setw(2) << luotMuon.ngayMuon.ngay << '/'
         << setw(2) << luotMuon.ngayMuon.thang << '/'
         << setw(4) << luotMuon.ngayMuon.nam << '|';

    const NgayThang &ngayTra = luotMuon.ngayTra;

    if (ngayTra.ngay == 0 && ngayTra.thang == 0 && ngayTra.nam == 0)
    {
        file << "0/0/0";
    }
    else
    {
        file << setw(2) << ngayTra.ngay << '/'
             << setw(2) << ngayTra.thang << '/'
             << setw(4) << ngayTra.nam;
    }

    file << '|' << luotMuon.trangThai << '\n';

    file.fill(kyTuDemCu);
    return file.good();
}

// [THANH] Thành phụ trách. Dùng mẫu AI hỗ trợ trong buổi học.
bool GhiMotDocGia(ofstream &file, const NutDocGia &docgia)
{
    const DocGia &dg = docgia.thongTin;

    int soBanGhi = 0;
    const MuonTra* p = dg.dsMuonTra;

    while (p != nullptr)
    {
        soBanGhi++;
        p = p->next;
    }

    file << dg.maThe << '|'
         << dg.ho << '|'
         << dg.ten << '|'
         << dg.phai << '|'
         << dg.trangThaiThe << '|'
         << soBanGhi << '\n';

    if (!file)
        return false;

    p = dg.dsMuonTra;

    while (p != nullptr)
    {
        if (!GhiMotLuotMuon(file, *p))
            return false;

        p = p->next;
    }

    return true;
}

static void GhiDocGia(ofstream &f, NutDocGia *p)
{
    if (!p) return;
    GhiMotDocGia(f, *p);
    GhiDocGia(f, p->left);
    GhiDocGia(f, p->right);
}

bool LuuFile(const DanhSachDauSach &ds, CayDocGia cay, const char tenFile[])
{
    ofstream f(tenFile);
    if (!f.is_open())
        return false;

    f << cay.maTheDaCap << '\n' << ds.soLuong << '\n';
    for (int i = 0; i < ds.soLuong; ++i)
    {
        const DauSach &d = *ds.ds[i];
        f << d.ISBN << '|' << d.tenSach << '|' << d.soTrang << '|' << d.tacGia << '|'
          << d.namXuatBan << '|' << d.theLoai << '|' << DemCuonSach(d.dms) << '\n';
        for (CuonSach *c = d.dms; c != nullptr; c = c->next)
            f << c->maSach << '|' << c->trangThai << '|' << c->viTri << '\n';
    }

    f << DemDocGia(cay) << '\n';
    GhiDocGia(f, cay.root);

    f.close();
    return f.good();
}

// Doc phan dau sach. Tra ve false neu file sai dinh dang.
static bool DocPhanSach(ifstream &f, DanhSachDauSach &ds)
{
    string dong, truong[7], loi;
    int soDauSach = 0;

    if (!getline(f, dong) || TachTruong(dong, '|', truong, 7) != 1 ||
        !ChuoiThanhSo(truong[0], soDauSach))
        return false;

    for (int i = 0; i < soDauSach; ++i)
    {
        DauSach d;
        int soCuon = 0;
        if (!getline(f, dong) || TachTruong(dong, '|', truong, 7) != 7)
            return false;
        d.ISBN = truong[0];
        d.tenSach = truong[1];
        d.tacGia = truong[3];
        d.theLoai = truong[5];
        if (!ChuoiThanhSo(truong[2], d.soTrang) || !ChuoiThanhSo(truong[4], d.namXuatBan) ||
            !ChuoiThanhSo(truong[6], soCuon))
            return false;
        if (!ThemDauSach(ds, d, loi))
            return false;

        // ThemDauSach chen theo ten nen phai tim lai dia chi dau sach vua them
        DauSach *moi = TimDauSachTheoISBN(ds, d.ISBN);
        for (int j = 0; j < soCuon; ++j)
        {
            int trangThai = 0;
            if (!getline(f, dong) || TachTruong(dong, '|', truong, 7) != 3)
                return false;
            if (!ChuoiThanhSo(truong[1], trangThai) || trangThai > SACH_THANH_LY)
                return false;
            if (truong[0] != SinhMaSachTuDong(*moi) || !HopLeViTri(truong[2]))
                return false; // ma sach phai co dang ISBN#N cua chinh dau sach nay
            ThemCuonSachCoMa(*moi, truong[0], truong[2], trangThai);
        }
    }
    return true;
}


bool DocFile(DanhSachDauSach &ds, CayDocGia &cay, const char tenFile[])
{
    ifstream f(tenFile);
    string dong;
    int n = 0;
    bool ok = getline(f, dong) && ChuoiThanhSo(dong, cay.maTheDaCap)
           && DocPhanSach(f, ds) && getline(f, dong) && ChuoiThanhSo(dong, n);
    for (int i = 0; ok && i < n; ++i)
        ok = DocMotDocGia(f, cay);
    if (!ok || MaTheLonNhat(cay) > cay.maTheDaCap || getline(f, dong))
    {
        HuyCayDocGia(cay);
        HuyDanhSachDauSach(ds);
        return false;
    }
    return true;
}

void LuuSauThayDoi(const DanhSachDauSach &ds, CayDocGia cay)
{
    if (!LuuFile(ds, cay, FILE_DU_LIEU))
        ThongBao("Không ghi được file dữ liệu, kiểm tra thư mục DuLieu.", true);
}
