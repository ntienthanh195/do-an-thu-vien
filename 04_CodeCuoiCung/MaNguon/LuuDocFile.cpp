#include "00_KhaiBaoChung.h"
#include <fstream>
#include <iomanip>
#include <windows.h>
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

    if (!getline(tach, tam.maSach, '|') || tam.maSach == "")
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

    if (!NgayGiaoDichHopLe(tam.ngayMuon))
        return false;

    bool chuaCoNgayTra = (tam.ngayTra.ngay == 0 &&
                          tam.ngayTra.thang == 0 &&
                          tam.ngayTra.nam == 0);

    if (chuaCoNgayTra && tam.trangThai == 1)
        return false;

    if (tam.trangThai == MUON_DANG_MUON && !chuaCoNgayTra)
        return false;

    if (!chuaCoNgayTra && !NgayGiaoDichHopLe(tam.ngayTra))
        return false;

    if (!chuaCoNgayTra && NgayTruoc(tam.ngayTra, tam.ngayMuon))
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

    if (!DungGioiHanMuon(dg))
    {
        HuyDanhSachMuonTra(docGiaTam);
        return false;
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
    // [AI] Ghi vao file tam cung thu muc, chi thay ban cu neu ghi va dong thanh cong.
    string tenTam = string(tenFile) + "." + SoThanhChuoi(GetCurrentProcessId()) + ".tmp";
    // Ten tam luon co hau to. C++11 luu cac ky tu lien tiep va ket thuc bang 0.
    const char *duongDanTam = &tenTam[0];
    ofstream f(duongDanTam);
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
    if (f.good() && MoveFileExA(duongDanTam, tenFile, MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH))
        return true;

    DeleteFileA(duongDanTam);
    return false;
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
        d.ISBN = ChuanHoaISBN(truong[0]);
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
        if (moi == nullptr) return false;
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


// [AI] Kiem tra cheo sau khi doc du danh muc va cay doc gia.
// Mang tam chi giu dia chi luot muon, khong doi thu tu lich su cua doc gia.
static bool ThuThapLichSu(const NutDocGia *root, const MuonTra *ds[], int &n)
{
    if (root == nullptr) return true;
    if (!ThuThapLichSu(root->left, ds, n)) return false;

    int dangMuon = 0;
    const MuonTra *p = root->thongTin.dsMuonTra;
    while (p != nullptr)
    {
        if (p->trangThai == MUON_DANG_MUON) dangMuon++;
        if (dangMuon > MAX_SACH_MUON) return false;
        if (ds != nullptr) ds[n] = p;
        n++;
        p = p->next;
    }
    return ThuThapLichSu(root->right, ds, n);
}

static bool KiemTraTungCuon(const DanhSachDauSach &sach, const MuonTra *ds[], int n)
{
    int soCuonDangMuon = 0;
    for (int i = 0; i < sach.soLuong; i++)
        for (const CuonSach *p = sach.ds[i]->dms; p != nullptr; p = p->next)
            if (p->trangThai == SACH_DANG_MUON) soCuonDangMuon++;

    int soLuotDangMuon = 0;
    for (int i = 0; i < n; i++)
    {
        const MuonTra &luot = *ds[i];
        if (i + 1 < n && luot.maSach == ds[i + 1]->maSach)
        {
            // Hai luot lien tiep cua cung cuon khong duoc chong ngay.
            if (luot.trangThai != MUON_DA_TRA) return false;
            if (KhoangCachNgay(luot.ngayTra, ds[i + 1]->ngayMuon) < 0) return false;
            continue;
        }

        // Luot cuoi cung quyet dinh trang thai hien tai cua cuon.
        DauSach *dau = nullptr;
        const CuonSach *cuon = TimCuonSachToanCuc(sach, luot.maSach, dau);
        if (cuon == nullptr) return false;
        if (luot.trangThai == MUON_DANG_MUON)
        {
            if (cuon->trangThai != SACH_DANG_MUON) return false;
            soLuotDangMuon++;
        }
        if (luot.trangThai == MUON_LAM_MAT && cuon->trangThai != SACH_THANH_LY)
            return false;
    }
    // Phat hien cuon ghi dang muon nhung khong co ai giu.
    return soLuotDangMuon == soCuonDangMuon;
}

static bool LichSuHopLe(const DanhSachDauSach &sach, const CayDocGia &cay)
{
    int n = 0;
    if (!ThuThapLichSu(cay.root, nullptr, n)) return false;
    const MuonTra **ds = new const MuonTra*[n];
    const MuonTra **tam = new const MuonTra*[n];
    int soLuong = 0;
    ThuThapLichSu(cay.root, ds, soLuong);
    SapXepLichSu(ds, tam, 0, n, true); // gom theo ma cuon
    bool hopLe = KiemTraTungCuon(sach, ds, n);
    delete[] tam;
    delete[] ds;
    return hopLe;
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
    if (!ok || MaTheLonNhat(cay) > cay.maTheDaCap || getline(f, dong) || !f.eof() || !LichSuHopLe(ds, cay))
    {
        HuyCayDocGia(cay);
        HuyDanhSachDauSach(ds);
        return false;
    }
    return true;
}

// [AI ho tro] Dung chung cho Dev-C++ va BienDich.bat.
// Chi khoi tao tu mau neu ca file chinh va ban sao luu deu chua co.
bool MoDuLieuBanDau(DanhSachDauSach &ds, CayDocGia &cay, string &loi)
{
    loi = "";
    if (GetFileAttributesA(FILE_DU_LIEU) != INVALID_FILE_ATTRIBUTES)
    {
        if (DocFile(ds, cay, FILE_DU_LIEU)) return true;
        loi = "Kiểm tra ThuVien.txt và bản sao lưu. Dữ liệu chưa bị ghi đè.";
        return false;
    }
    if (GetLastError() != ERROR_FILE_NOT_FOUND)
    {
        loi = "Không mở được DuLieu/ThuVien.txt. Kiểm tra thư mục và quyền truy cập.";
        return false;
    }
    if (GetFileAttributesA(FILE_SAO_LUU) != INVALID_FILE_ATTRIBUTES)
    {
        loi = "Thiếu ThuVien.txt. Kiểm tra và sao chép ThuVien_BanTruoc.txt thành ThuVien.txt.";
        return false;
    }
    if (GetLastError() != ERROR_FILE_NOT_FOUND)
    {
        loi = "Không kiểm tra được bản sao lưu. Kiểm tra quyền truy cập thư mục DuLieu.";
        return false;
    }

    // Doc thu truoc. Mau hong thi khong tao file lam viec.
    if (!DocFile(ds, cay, FILE_MAU))
    {
        loi = "Thiếu hoặc sai DuLieu/DuLieuMau.txt. Hãy kiểm tra dữ liệu mẫu.";
        return false;
    }
    // TRUE ngan ghi de neu file vua duoc tao boi chuong trinh khac.
    if (CopyFileA(FILE_MAU, FILE_DU_LIEU, TRUE)) return true;

    HuyCayDocGia(cay);
    HuyDanhSachDauSach(ds);
    loi = "Không tạo được ThuVien.txt. Kiểm tra quyền ghi thư mục DuLieu.";
    return false;
}

bool LuuSauThayDoi(const DanhSachDauSach &ds, CayDocGia cay)
{
    if (LuuFile(ds, cay, FILE_DU_LIEU)) return true;
    ThongBao("Chưa lưu được file. Thay đổi chỉ còn trong bộ nhớ. Kiểm tra quyền ghi.", true);
    return false;
}
