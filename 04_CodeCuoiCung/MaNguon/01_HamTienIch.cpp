#include <ctime>
#include "00_KhaiBaoChung.h"

// Dem tung byte, ke ca khi du lieu co ky tu 0 o giua.
int DoDaiChuoi(const string &s)
{
    int dem = 0;
    for (char c : s)
    {
        (void)c;
        ++dem;
    }
    return dem;
}

// [THAI] Chuyen tu be7fa70, chuc nang c/e.
bool KhoangTrang(unsigned char c){
    return c == ' ' || c == '\t' || c == '\r' || c == '\n';
}

bool LaChuoiRong(const string &s){
    for(const char c : s){
        if(!KhoangTrang(c)) return false;
    }
    return true;
}

// cần trao đổi thêm lại với thầy năm hợp lệ của cuốn sách bắt đầu và kết thúc
// [THAI] Phan code Thai cung cap; dung chung cho nhom.
bool LaNamHopLe(int nam){
    return nam >= 1 && nam <= NAM_HIEN_TAI;
}

// [THANH] So sanh chinh xac tung ky tu voi chuoi mau.
static bool SoSanhBang(const string &a, const char *b)
{
    for (char c : a)
    {
        if (*b == '\0' || c != *b)
            return false;
        ++b;
    }
    return *b == '\0';
}

// [THANH] Du lieu the doc gia dung Nam/Nu.
bool HopLePhaiDocGia(const string &phai)
{
    return SoSanhBang(phai, "Nam") || SoSanhBang(phai, "Nu");
}

// [THAI] Phan code Thai cung cap; dung chung cho nhom.
bool HopLeTrangThaiSach(int trangThai){
    return trangThai == SACH_CHO_MUON || trangThai == SACH_DANG_MUON || trangThai == SACH_THANH_LY;
}

// [THAI] Phan code Thai cung cap; dung chung cho nhom.
bool HopLeTrangThaiMuonTra(int trangThai){
    return trangThai == MUON_DANG_MUON || trangThai == MUON_DA_TRA || trangThai == MUON_LAM_MAT;
}

// [THAI] Phan code Thai cung cap; dung chung cho nhom.
bool HopLeTrangThaiThe(int trangThai){
    return trangThai == THE_HOAT_DONG || trangThai == THE_BI_KHOA;
}

// [THAI] Chuyen tu be7fa70, chuc nang c/e.
string ChuanHoaChuoiSach(const string &s){
    string kq = "";
    bool canCach = false;
    for (char c : s)
    {
        if (KhoangTrang(c))
        {
            if (kq != "") canCach = true;
        }
        else
        {
            // Chi chen khoang trang khi da gap tu tiep theo.
            if (canCach) kq += ' ';
            kq += c;
            canCach = false;
        }
    }
    return kq;
}

int SoSanhChuoi(const string &a, const string &b){
    // a < b : -1, a > b : 1; a = b : 0
    string x = ChuanHoaChuoiSach(a);
    string y = ChuanHoaChuoiSach(b);
    int nx = DoDaiChuoi(x);
    int ny = DoDaiChuoi(y);
    for (int i = 0; i < nx && i < ny; ++i){
        char x1 = x[i], y1 = y[i];
        if (x1 >= 'A' && x1 <= 'Z') x1 = (char)(x1 + 32);
        if (y1 >= 'A' && y1 <= 'Z') y1 = (char)(y1 + 32);
        if (x1 < y1) return -1;
        if (x1 > y1) return 1;
    }
    if (nx < ny) return -1;
    if (nx > ny) return 1;
    return 0;
}

bool HopLeVanBan(const string &s)
{
    const size_t MAX_VAN_BAN = 100;
    size_t doDai = 0;
    if(LaChuoiRong(s)) return false;
    for(const unsigned char c : s){
        if (++doDai > MAX_VAN_BAN) return false;
        if (c == '|')  return false;   // delimiter file
        else if (c == '\\') return false;   // escape char
        else if (c < 32)    return false;   // control char (tab, newline...)
        else if (c == 127)  return false;   // DEL
        else if (c >= 128)  return false;   // khong phai ASCII in duoc
    }
    return true;
}

string ChuanHoaISBN(const string &isbn){
    string res = "";
    for(char c : isbn){
        // ISBN0-13 thuong co dang vi du : 978-3-16-148410-0 hoac 978 3 16 148410 0
        if( c != '-' && !KhoangTrang(c)){
            res += c;
        }
    }
    return res;
}

// [THANH] Nhom ham ngay thang tu ban Thanh gui ngay 01/11/2026.

// [THANH] Phan code Thanh cung cap/phu trach.
bool NamNhuan(int nam)
{
    return nam % 400 == 0 ||
           (nam % 4 == 0 && nam % 100 != 0);
}

// [THANH] Phan code Thanh cung cap/phu trach.
int SoNgayTrongThang(int thang, int nam)
{
    if (thang < 1 || thang > 12 || nam <= 0)
        return 0;

    switch (thang)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;

        case 4:
        case 6:
        case 9:
        case 11:
            return 30;

        case 2:
            if (NamNhuan(nam))
                return 29;
            return 28;
    }

    return 0;
}

// [THANH] Phan code Thanh cung cap/phu trach.
bool NgayHopLe(const NgayThang &ngay)
{
    int soNgay = SoNgayTrongThang(ngay.thang, ngay.nam);

    return soNgay > 0 &&
           ngay.ngay >= 1 &&
           ngay.ngay <= soNgay;
}

// So sanh truc tiep de khong phai duyet lai tung nam trong lich su.
bool NgayTruoc(const NgayThang &a, const NgayThang &b)
{
    if (a.nam != b.nam) return a.nam < b.nam;
    if (a.thang != b.thang) return a.thang < b.thang;
    return a.ngay < b.ngay;
}

bool NgayGiaoDichHopLe(const NgayThang &ngay)
{
    return NgayHopLe(ngay) && !NgayTruoc(HomNay(), ngay);
}

// [THANH] Phan code Thanh cung cap/phu trach.
long long Doirangay(NgayThang sngay)
{
	long long soNgay=0;
	for(int i=1;i<sngay.nam;i++)
	{
		if(NamNhuan(i))
		{
			soNgay+= 366;
		}
		else
		{
			soNgay+= 365;
		}
	}


	for(int i=1;i<sngay.thang;i++)
	{
		soNgay+=SoNgayTrongThang(i,sngay.nam);
	}
	soNgay = soNgay + sngay.ngay-1;
	return soNgay;
}

// [THANH] Phan code Thanh cung cap/phu trach.
long long KhoangCachNgay(NgayThang ngayt1, NgayThang ngayt2)
{
    long long i=Doirangay(ngayt1);
	long long j=Doirangay(ngayt2);
	return j-i;
}

string ChuanHoaChuoi(string s)
{
    s = ChuanHoaChuoiSach(s);
    int n = DoDaiChuoi(s);
    for (int i = 0; i < n; ++i)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = (char)(s[i] + 32);
    }
    return s;
}

// Chuan hoa ho ten: bo khoang trang thua, viet hoa chu dau moi tu.
// Vi du: "  nguyen   VAN " -> "Nguyen Van"
string ChuanHoaTen(const string &s)
{
    string kq = ChuanHoaChuoi(s);
    int n = DoDaiChuoi(kq);
    for (int i = 0; i < n; ++i)
    {
        if ((i == 0 || kq[i - 1] == ' ') && kq[i] >= 'a' && kq[i] <= 'z')
            kq[i] = (char)(kq[i] - 32);
    }
    return kq;
}

// [THAI] So sanh khong phan biet hoa/thuong. a < b: -1, a > b: 1, bang nhau: 0

string SoThanhChuoi(int so)
{
    if (so == 0) return "0";
    string kq = "";
    while (so > 0)
    {
        kq = (char)('0' + so % 10) + kq;
        so /= 10;
    }
    return kq;
}

// Doi chuoi chu so thanh so nguyen. Tra ve false neu chuoi rong, qua dai hoac co ky tu khac so.
bool ChuoiThanhSo(const string &s, int &so)
{
    int n = DoDaiChuoi(s);
    if (n == 0 || n > 9)
        return false;
    so = 0;
    for (int i = 0; i < n; ++i)
    {
        if (s[i] < '0' || s[i] > '9')
            return false;
        so = so * 10 + (s[i] - '0');
    }
    return true;
}

// Tach mot dong thanh cac truong theo ky tu ngan. Tra ve so truong tach duoc.
// Vi du: "S1|0|A-01-01" voi ngan = '|' -> truong[0]="S1", truong[1]="0", truong[2]="A-01-01"
int TachTruong(const string &dong, char ngan, string truong[], int toiDa)
{
    int dem = 0;
    string tam = "";
    int n = DoDaiChuoi(dong);
    for (int i = 0; i < n; ++i)
    {
        if (dong[i] == '\r')
            continue; // file Windows co the con '\r' o cuoi dong
        if (dong[i] == ngan)
        {
            if (dem < toiDa)
                truong[dem] = tam;
            ++dem;
            tam = "";
        }
        else
            tam += dong[i];
    }
    if (dem < toiDa)
        truong[dem] = tam;
    ++dem;
    return dem;
}

NgayThang HomNay()
{
    time_t t = time(0);
    tm *bayGio = localtime(&t);
    NgayThang d;
    d.ngay = bayGio->tm_mday;
    d.thang = bayGio->tm_mon + 1;
    d.nam = bayGio->tm_year + 1900;
    return d;
}

// Vi du: 5/9/2026 -> "05/09/2026". Ngay rong (chua tra) -> "0/0/0"
string ChuoiNgay(const NgayThang &d)
{
    if (d.ngay == 0 && d.thang == 0 && d.nam == 0)
        return "0/0/0";
    string kq = "";
    if (d.ngay < 10) kq += '0';
    kq += SoThanhChuoi(d.ngay) + "/";
    if (d.thang < 10) kq += '0';
    kq += SoThanhChuoi(d.thang) + "/" + SoThanhChuoi(d.nam);
    return kq;
}

// Doc chuoi dang dd/mm/yyyy. Tra ve false neu sai dinh dang hoac ngay khong ton tai.
// Rieng "0/0/0" duoc chap nhan, nghia la chua co ngay tra.
bool DocNgay(const string &s, NgayThang &d)
{
    string truong[3];
    if (TachTruong(s, '/', truong, 3) != 3)
        return false;
    if (!ChuoiThanhSo(truong[0], d.ngay) || !ChuoiThanhSo(truong[1], d.thang) ||
        !ChuoiThanhSo(truong[2], d.nam))
        return false;
    if (d.ngay == 0 && d.thang == 0 && d.nam == 0)
        return true;
    return NgayHopLe(d);
}
