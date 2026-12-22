#pragma once

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

/*HẰNG SỐ*/
// Năm hiện tại
const int NAM_HIEN_TAI = 2026;
// Số đầu sách tối đa. Đề chưa quy định, đây là đề xuất của nhóm.
const int MAX_DAU_SACH = 10000;

// Trạng thái cuốn sách
const int SACH_CHO_MUON  = 0; // cho mượn được
const int SACH_DANG_MUON = 1; // đang được mượn
const int SACH_THANH_LY  = 2; // đã thanh lý

// Trạng thái mượn trả
const int MUON_DANG_MUON = 0; // đang mượn
const int MUON_DA_TRA    = 1; // đã trả
const int MUON_LAM_MAT   = 2; // làm mất

// Trạng thái thẻ độc giả
const int THE_BI_KHOA    = 0; // thẻ bị khóa
const int THE_HOAT_DONG  = 1; // thẻ đang hoạt động

/*NGÀY THÁNG*/

struct NgayThang
{
    int ngay = 0;
    int thang = 0;
    int nam = 0;
};

/*CUỐN SÁCH*/
// Mỗi cuốn sách là một nút trong danh sách liên kết đơn

struct CuonSach
{
    string maSach;                         // mã cuốn sách, duy nhất
    int trangThai = SACH_CHO_MUON;        // 0: cho mượn, 1: đang mượn, 2: thanh lý
    string viTri;                          // vị trí để sách
    CuonSach* next = nullptr;              // con trỏ tới cuốn sách kế tiếp
};

/*ĐẦU SÁCH*/
// Một đầu sách có thể có nhiều cuốn sách

struct DauSach
{
    string ISBN;
    string tenSach;
    int soTrang = 0;
    string tacGia;
    int namXuatBan = 0;
    string theLoai;

    // [THANH] Bo dem ho tro cau j: tong luot muon cua cac cuon thuoc dau sach.
    int soLuotMuon = 0;

    CuonSach* dms = nullptr;               // danh mục các cuốn sách thuộc đầu sách này
};


/*DANH SÁCH ĐẦU SÁCH*/
// Đề yêu cầu: danh sách tuyến tính là mảng con trỏ
// Danh sách phải luôn tăng dần theo tên sách
// Thứ tự này sẽ được duy trì trong hàm thêm/sắp xếp

struct DanhSachDauSach
{
    DauSach* ds[MAX_DAU_SACH];          // mảng con trỏ chứa các đầu sách
    int soLuong;                           // số đầu sách đang có

    // Khởi tạo danh sách rỗng
    DanhSachDauSach()
    {
        soLuong = 0;

        for (int i = 0; i < MAX_DAU_SACH; ++i)
        {
            ds[i] = nullptr;
        }
    }
};


/*MƯỢN TRẢ*/
// Mỗi lần mượn/trả là một nút trong danh sách liên kết đơn

struct MuonTra
{
    string maSach;                         // mã cuốn sách được mượn
    NgayThang ngayMuon;                    // ngày mượn
    NgayThang ngayTra;                     // 0/0/0 nghĩa là chưa trả
    int trangThai = MUON_DANG_MUON;       // 0: đang mượn, 1: đã trả, 2: làm mất
    MuonTra* next = nullptr;               // con trỏ tới lần mượn kế tiếp
};


/*ĐỘC GIẢ*/

struct DocGia
{
    int maThe = 0;                         // mã thẻ độc giả, số nguyên tự động
    string ho;
    string ten;
    string phai;                           // chỉ nhận "Nam" hoặc "Nu"
    int trangThaiThe = THE_HOAT_DONG;     // 0: khóa, 1: hoạt động

    MuonTra* dsMuonTra = nullptr;          // danh sách các lần mượn trả của độc giả
};


/*NÚT CÂY ĐỘC GIẢ*/
// Đề yêu cầu: cây nhị phân tìm kiếm theo mã thẻ

struct NutDocGia
{
    DocGia thongTin;                       // thông tin độc giả
    NutDocGia* left = nullptr;             // cây con trái
    NutDocGia* right = nullptr;            // cây con phải
    int height = 1; // [THANH] Chieu cao cua nut la trong cay AVL.
};

/*CÂY ĐỘC GIẢ*/

struct CayDocGia
{
    int maTheDaCap = 0; // Luu ca ma da xoa.
    NutDocGia* root = nullptr;             // gốc cây, nullptr nghĩa là cây rỗng
};


/*QUẢN LÝ CHUNG*/
// Dùng trong main để tránh biến toàn cục

struct ThuVien
{
    DanhSachDauSach dsDauSach;
    CayDocGia cayDocGia;
};


// Khai bao cac ham da co noi dung trong MaNguonUpdate.
int DoDaiChuoi(const string &s);
bool LaChuoiRong(const string& s);
bool LaNamHopLe(int nam);
// [THANH]
bool HopLePhaiDocGia(const string &phai);
bool HopLeTrangThaiSach(int trangThai);
bool HopLeTrangThaiMuonTra(int trangThai);
bool HopLeTrangThaiThe(int trangThai);

// ChuanHoaChuoiSach gop khoang trang va giu hoa/thuong theo ban Thai.
string ChuanHoaChuoiSach(const string& s);
int SoSanhChuoi(const string& a, const string& b);
bool HopLeVanBan(const string& s);
string ChuanHoaISBN(const string& isbn);

bool HopLeTenSach(const string& s);
bool HopLeDauSach(const DauSach& d, string& loi);
DauSach* TimDauSachTheoISBN(const DanhSachDauSach& ds, const string& isbn);
int TimViTriChenTheoTen(const DanhSachDauSach& ds, const DauSach& d);
bool ThemDauSach(DanhSachDauSach& ds, const DauSach& d, string& loi);


// [THANH] Khai bao 15 ham tu ban Thanh gui ngay 01/11/2026.
NutDocGia* tim_cay(CayDocGia &caydocgia, int x);
void them_cay(CayDocGia &caydocgia, const DocGia &docGiaMoi);
void Huydocgia(NutDocGia* &nutdocgia);
void HuyCayDocGia(CayDocGia &caydocgia);
void them_lich_su(NutDocGia &q, MuonTra muontra);
int Dem_so_sach_dang_muon(NutDocGia &q);
MuonTra* TimMuonDangMuonTheoMa(NutDocGia &q,string maSach);
bool CoSachQuaHan7Ngay(const NutDocGia &docgia, NgayThang ngayktra);
bool CapNhatLuotTra(const NutDocGia &docgia,string masach, NgayThang ngaytrasach );
void HuyDanhSachMuonTra(NutDocGia &docgia);
bool NamNhuan(int nam);
int SoNgayTrongThang(int thang, int nam);
bool NgayHopLe(const NgayThang &ngay);
bool NgayTruoc(const NgayThang &a, const NgayThang &b);
bool NgayGiaoDichHopLe(const NgayThang &ngay);
bool DungGioiHanMuon(const DocGia &docGia, const MuonTra *luotMoi = nullptr, string *loi = nullptr);
void SapXepLichSu(const MuonTra *ds[], const MuonTra *tam[], int dau, int cuoi, bool gomTheoCuon);
long long Doirangay(NgayThang sngay);
long long KhoangCachNgay(NgayThang ngayt1, NgayThang ngayt2);

// [THANH] Quan ly the doc gia.
bool HieuChinhDocGia(CayDocGia &caydocgia, int mathe, string Ho, string Ten, string Phai, int trangthaiThe);
int SinhMaTheTiepTheo(int &maTheDaCap);
int MaTheLonNhat(const CayDocGia &caydocgia);
void XoaDocGia(CayDocGia &caydocgia, int mathe);

// [THANH] Thành phụ trách: mượn trả và lưu đọc dữ liệu độc giả.
bool DanhDauMatSach(NutDocGia &docgia, const string &masach);
bool MuonSach(CayDocGia &cay, int mathe, DauSach &dauSach,
              CuonSach &cuon, const NgayThang &ngayMuon, string *loi = nullptr);
bool TraSach(CayDocGia &cay, int mathe, CuonSach &cuon, const NgayThang &ngayTra);
bool DocMotLuotMuon(ifstream &file, MuonTra &luotMuon);
bool DocMotDocGia(ifstream &file, CayDocGia &cay);
bool GhiMotLuotMuon(ofstream &file, const MuonTra &luotMuon);
bool GhiMotDocGia(ofstream &file, const NutDocGia &docgia);

// [THANH] Liet ke sach dang muon cua mot doc gia.
void LietKeSachDangMuon(NutDocGia &docgia, DanhSachDauSach &dsDauSach, ostream &out);

// [THANH] In danh sach doc gia theo ma the hoac theo ten, ho.
void InDocGiaTheoMaThe(const NutDocGia* root, ostream &out);
void InDocGiaTheoTen(const CayDocGia &cay, ostream &out);

// [THAI] Cac ham tu chuc nang c, e va phan ho tro j (be7fa70).
bool KhoangTrang(unsigned char c);
bool ChuaChuoi(const string &s, const string &part);
void TimDauSachTheoTen(const DanhSachDauSach &ds, const string &ten, ostream &out);
int DemCuonSach(const CuonSach *head);
int DemDocGia(const CayDocGia &tree);
int LayDanhSachDocGia(const CayDocGia &tree, const NutDocGia **out, int capacity);

// Ten file du lieu
const char FILE_MAU[] = "DuLieu/DuLieuMau.txt";
const char FILE_DU_LIEU[] = "DuLieu/ThuVien.txt";
// Ban sao du lieu, ghi lai moi lan mo chuong trinh va doc file thanh cong
const char FILE_SAO_LUU[] = "DuLieu/ThuVien_BanTruoc.txt";

/* ===================== MA PHIM, MA MAU ===================== */

// Phim thuong: _getch() tra ve ma ASCII.
// Phim mui ten: _getch() tra ve 0 hoac 224 roi moi tra ve ma phim,
// ham DocPhim cong them 256 de khong trung voi ky tu thuong.
const int PHIM_TAB   = 9;
const int PHIM_ENTER = 13;
const int PHIM_ESC   = 27;
const int PHIM_XOA   = 8;
const int PHIM_LEN   = 256 + 72;
const int PHIM_XUONG = 256 + 80;
const int PHIM_TRAI  = 256 + 75;
const int PHIM_PHAI  = 256 + 77;

// Ma mau cua chuong trinh. Moi ma ung voi mot mau RGB trong BANG_MAU (GiaoDien.cpp),
// ham SetColor(mauChu, mauNen) doi ma mau thanh mau that tren man hinh.
const int MAU_DEN          = 0;  // nen chinh cua vung noi dung (xanh den)
const int MAU_NEN_MENU     = 1;  // nen thanh menu ben trai
const int MAU_NEN_CHON     = 2;  // nen cua muc menu dang chon
const int MAU_NEN_O        = 3;  // nen o so lieu, dong xen ke cua bang
const int MAU_TRANG        = 7;  // chu thuong
const int MAU_XAM          = 8;  // chu mo: nhan, huong dan phim
const int MAU_XANH_LA_SANG = 10; // thanh cong, trang thai tot
const int MAU_NGOC_SANG    = 11; // mau nhan chinh (xanh bac ha)
const int MAU_DO_SANG      = 12; // loi, qua han, bi khoa
const int MAU_VANG_SANG    = 14; // tieu de cot, canh bao
const int MAU_TRANG_SANG   = 15; // chu noi bat

// Bo cuc man hinh: cua so console 120 cot x 30 dong, chia lam hai vung.
//   - Thanh menu ben trai, rong RONG_MENU cot, luon hien cac chuc nang (nhu thanh dieu huong cua web).
//   - Vung noi dung ben phai, rong RONG_MH cot. Moi ham in noi dung (InTai, InCot, XoaVung, VeKhung)
//     tinh toa do x tu mep trai cua vung noi dung, nen cac man hinh khong can biet thanh menu rong bao nhieu.
const int RONG_MENU      = 24;
const int RONG_MH        = 96;
const int SO_MUC_MENU    = 12; // Tong quan, 10 chuc nang a..j, Thoat
const int DONG_THONG_BAO = 26;
const int DONG_HUONG_DAN = 28;
const int SO_DONG_TRANG  = 15; // so dong du lieu tren mot trang bang

/* ===================== GiaoDien.cpp ===================== */

void KhoiTaoManHinh();
void gotoxy(int x, int y);
void SetColor(int mauChu, int mauNen);
void XoaManHinh();
int DocPhim();
void InTai(int x, int y, const string &s);
void InCot(int x, int y, const string &s, int rong);
void InDuCot(const string &s, int rong);
void XoaVung(int x, int y, int rong, int cao);
void VeKhung(int x, int y, int rong, int cao);
void HienConTro(bool hien);
void VeMucMenu(int i, bool duocChon, bool dangDieuKhien);
void VeMenuTrai(int mucChon, bool dangDieuKhien);
void VeManHinh(int mucMenu, const string &tieuDe, const string &huongDan);
void ThongBao(const string &s, bool laLoi);
bool XacNhan(const string &cauHoi);
int DoiMucChon(int chon, int phim, int soMuc);
int ChonMenu(int x, int y, int rong, const string muc[], int soMuc, int chon = 0);
// [AI] Moi o nhap chon mot nguon goi y. Khong thay doi du lieu goc.
enum LoaiGoiY { TIM_TEN, TIM_THE, TIM_ISBN, TIM_CUON, TRA_MA_SACH, ISBN_MOI, TEN_MOI,
                TAC_GIA, THE_LOAI, VI_TRI, PHAI };
// Vi du {14, 5, 60} la o bat dau o cot 14, dong 5, cho go toi da 60 ky tu.
struct ONhap
{
    int x, y, doDai;
};

bool NhapCoGoiY(ONhap o, string &giaTri, LoaiGoiY loai,
                const DanhSachDauSach *ds = nullptr, const NutDocGia *root = nullptr);
bool NhapChuoi(int x, int y, int doDai, bool chiNhapSo, string &s);
bool NhapSo(int x, int y, int doDai, int &so);
bool NhapNgay(int x, int y, NgayThang &ngay);
bool XuLyPhimTrang(int phim, int &trang, int tongSoDong);
void InSoTrang(int trang, int tongSoDong);
string TenTrangThaiSach(int trangThai);


const int MAX_SACH_MUON = 3;
const int HAN_MUON = 7;
string ChuanHoaChuoi(string s);
string ChuanHoaTen(const string &s);
string SoThanhChuoi(int so);
bool ChuoiThanhSo(const string &s, int &so);
int TachTruong(const string &dong, char ngan, string truong[], int toiDa);
NgayThang HomNay();
string ChuoiNgay(const NgayThang &d);
bool DocNgay(const string &s, NgayThang &d);
int SoNgayQuaHan(NgayThang ngayMuon, NgayThang ngayXet);
void KhoiTaoSoLuotMuon(const CayDocGia &cay, DanhSachDauSach &ds);
void InTop10Sach(const DanhSachDauSach &ds, ostream &out);
void InDanhSachDocGiaQuaHan(const CayDocGia &cay, const NgayThang &ngay, ostream &out);
void InDauSachTheoTheLoai(const DanhSachDauSach &ds, ostream &out);
void HuyDanhSachDauSach(DanhSachDauSach &ds);
void ManHinhNhapSach(DanhSachDauSach &ds, CayDocGia &cay);
bool HopLeViTri(const string &viTri);
string TachISBNTuMaSach(const string &ma);
CuonSach *TimCuonSachTrongDauSach(const DauSach &d, const string &ma);
CuonSach *TimCuonSachToanCuc(const DanhSachDauSach &ds, const string &ma, DauSach *&dauSach);
string SinhMaSachTuDong(const DauSach &d);
void ThemCuonSach(DauSach &d, const string &viTri, int trangThai);
void ThemCuonSachCoMa(DauSach &d, const string &ma, const string &viTri, int trangThai);
void ManHinhInDauSachTheoTheLoai(const DanhSachDauSach &ds);
void ManHinhTimSach(const DanhSachDauSach &ds);
void InThongTinDocGia(int x, int y, const NutDocGia &docgia);
NutDocGia *NhapMaTheTimDocGia(CayDocGia &caydocgia, int x, int y);
void ManHinhQuanLyDocGia(DanhSachDauSach &ds, CayDocGia &cay);
void ManHinhInDanhSachDocGia(CayDocGia &cay);
int InSachDangMuon(const DanhSachDauSach &ds, NutDocGia &docgia, int x, int y, int dongChon);
void ManHinhMuonSach(DanhSachDauSach &ds, CayDocGia &cay);
void ManHinhTraSach(DanhSachDauSach &ds, CayDocGia &cay);
void ManHinhSachDangMuon(DanhSachDauSach &ds, CayDocGia &cay);
void ManHinhDocGiaQuaHan(const DanhSachDauSach &ds, CayDocGia &cay);
void ManHinhTop10Sach(const DanhSachDauSach &ds, CayDocGia &cay);
bool MoDuLieuBanDau(DanhSachDauSach &ds, CayDocGia &cay, string &loi);
bool DocFile(DanhSachDauSach &ds, CayDocGia &cay, const char tenFile[]);
bool LuuFile(const DanhSachDauSach &ds, CayDocGia cay, const char tenFile[]);
bool LuuSauThayDoi(const DanhSachDauSach &ds, CayDocGia cay);
void MenuChinh(DanhSachDauSach &ds, CayDocGia &cay);
