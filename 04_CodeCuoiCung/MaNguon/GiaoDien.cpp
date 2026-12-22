#include "00_KhaiBaoChung.h"
#include <conio.h>
#include <cstdio>
#include <cstdlib>
#include <windows.h>

/* ============================================================
   GIAO DIEN CONSOLE TU VIET
   Chi dua tren cac thao tac co ban:
     - gotoxy   : dua con tro toi cot x, dong y (ma ANSI ESC[dong;cotH)
     - SetColor : doi mau chu va mau nen
     - _getch   : doc mot phim, khong can nhan Enter
   Moi thu con lai (thanh menu ben trai, o so lieu, khung, o nhap, bang) deu tu viet tu cac thao tac nay.

   Mau: console chi co san 16 mau co dinh, khong co tong xanh den / xanh bac ha cua giao dien nay.
   Vi vay SetColor khong goi SetConsoleTextAttribute ma in ra "ma mau ANSI":
       ESC [ 38;2;R;G;B m   doi mau chu thanh mau (R, G, B)
       ESC [ 48;2;R;G;B m   doi mau nen
   Day chi la mot chuoi ky tu in bang cout; console doc duoc chuoi nay sau khi KhoiTaoManHinh bat che do do.

   Chu tieng Viet co dau: console duoc chuyen sang bang ma UTF-8 (65001). Trong UTF-8 mot chu co dau
   chiem 2-3 byte nhung chi chiem 1 o tren man hinh, nen khi can le cot phai dem so KY TU chu khong
   dem so BYTE (xem InDuCot).
   ============================================================ */

// Bang mau: dong thu i la mau (do, xanh la, xanh duong) cua ma mau i.
static const int BANG_MAU[16][3] = {
    {15, 22, 32},    // 0  MAU_DEN: nen chinh
    {21, 30, 43},    // 1  MAU_NEN_MENU
    {32, 76, 65},    // 2  MAU_NEN_CHON
    {26, 36, 50},    // 3  MAU_NEN_O
    {127, 138, 153}, // 4  (khong dung)
    {127, 138, 153}, // 5  (khong dung)
    {127, 138, 153}, // 6  (khong dung)
    {214, 221, 230}, // 7  MAU_TRANG
    {125, 137, 153}, // 8  MAU_XAM
    {127, 138, 153}, // 9  (khong dung)
    {152, 211, 142}, // 10 MAU_XANH_LA_SANG
    {143, 212, 180}, // 11 MAU_NGOC_SANG
    {236, 118, 128}, // 12 MAU_DO_SANG
    {127, 138, 153}, // 13 (khong dung)
    {229, 196, 133}, // 14 MAU_VANG_SANG
    {243, 246, 250}  // 15 MAU_TRANG_SANG
};

// Goi mot lan khi mo chuong trinh.
void KhoiTaoManHinh()
{
    system("mode con: cols=120 lines=30"); // co dinh kich thuoc cua so console
    SetConsoleOutputCP(65001);             // in duoc tieng Viet co dau (UTF-8)

    // bat che do cho phep console hieu ma mau ANSI (bit 4 cua che do xuat)
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD cheDo = 0;
    GetConsoleMode(h, &cheDo);
    SetConsoleMode(h, cheDo | 4);

    // Cho cout gom chu vao mot vung dem lon thay vi day ra man hinh tung chut mot.
    // Ca man hinh duoc ve xong trong vung dem roi moi hien ra mot lan (luc DocPhim goi flush),
    // nen khi chuyen man hinh khong thay canh xoa roi ve lai tung phan (nhap nhay).
    setvbuf(stdout, nullptr, _IOFBF, 262144);

    XoaManHinh();
    HienConTro(false); // con tro chi hien khi dang o trong o nhap
}

// Hien hoac an con tro nhap nhay cua console (ma ANSI ESC[?25h / ESC[?25l).
// Neu de con tro luon hien thi moi lan ve lai man hinh se thay no chay loan xa theo cac lenh gotoxy.
void HienConTro(bool hien)
{
    if (hien)
        cout << "\x1b[?25h";
    else
        cout << "\x1b[?25l";
}

// Dua con tro toi cot x, dong y (goc tren trai la 0,0).
// Dung ma ANSI ESC[dong;cotH (dong, cot dem tu 1) thay cho SetConsoleCursorPosition:
// lenh doi vi tri di chung mot dong chay voi chu va ma mau trong vung dem cua cout,
// nen thu tu luon dung ma khong phai day vung dem ra man hinh truoc moi lan doi vi tri.
void gotoxy(int x, int y)
{
    cout << "\x1b[" << (y + 1) << ';' << (x + 1) << 'H';
}

// Doi mau chu va mau nen theo ma mau trong BANG_MAU.
void SetColor(int mauChu, int mauNen)
{
    cout << "\x1b[38;2;" << BANG_MAU[mauChu][0] << ';' << BANG_MAU[mauChu][1] << ';' << BANG_MAU[mauChu][2]
         << ";48;2;" << BANG_MAU[mauNen][0] << ';' << BANG_MAU[mauNen][1] << ';' << BANG_MAU[mauNen][2] << 'm';
}

// Xoa ca man hinh bang mau nen chinh. ESC[2J: xoa man hinh, ESC[H: dua con tro ve goc.
// (system("cls") se xoa bang mau den mac dinh cua console chu khong phai mau nen cua chuong trinh.)
// Chi goi luc mo va luc thoat chuong trinh; khi chuyen man hinh thi VeManHinh ve de len, khong xoa trang.
void XoaManHinh()
{
    SetColor(MAU_TRANG, MAU_DEN);
    cout << "\x1b[2J\x1b[H";
}

// Doc mot phim. Phim mui ten gui 2 ma lien tiep (0 hoac 224, roi ma phim),
// nen cong 256 vao ma thu hai de phan biet voi ky tu thuong.
int DocPhim()
{
    cout.flush(); // moi thu da ve nam trong vung dem: day ra man hinh mot lan truoc khi cho phim
    int c = _getch();
    if (c == 0 || c == 224)
        return 256 + _getch();
    return c;
}

// Cac ham in noi dung duoi day nhan x tinh tu mep trai cua vung noi dung,
// nen cong them RONG_MENU de khong de len thanh menu ben trai.
void InTai(int x, int y, const string &s)
{
    gotoxy(RONG_MENU + x, y);
    cout << s;
}

// In chuoi s tai vi tri con tro hien tai, chiem dung "rong" o: chuoi dai thi cat, ngan thi them khoang trang.
// Luon chua lai o cuoi cung lam khoang cach voi cot ke ben.
// Dem theo ky tu: byte co dang 10xxxxxx la byte noi tiep cua mot chu co dau, in ra nhung khong tinh them o.
static bool LaByteTiepTheo(unsigned char byte)
{
    // Trong UTF-8, cac byte tu 128 den 191 thuoc ky tu vua in.
    return byte >= 128 && byte <= 191;
}

void InDuCot(const string &s, int rong)
{
    int soO = 0; // so cot da in, khac voi i la vi tri byte
    int i = 0;
    int n = DoDaiChuoi(s);
    while (i < n && soO < rong - 1)
    {
        cout << s[i];
        ++i;
        while (i < n && LaByteTiepTheo(s[i]))
        {
            cout << s[i];
            ++i;
        }
        ++soO;
    }
    for (; soO < rong; ++soO)
        cout << ' ';
}

// In chuoi vao mot cot rong dung "rong" o tai (x, y) cua vung noi dung.
void InCot(int x, int y, const string &s, int rong)
{
    gotoxy(RONG_MENU + x, y);
    InDuCot(s, rong);
}

void XoaVung(int x, int y, int rong, int cao)
{
    for (int i = 0; i < cao; ++i)
    {
        gotoxy(RONG_MENU + x, y + i);
        for (int j = 0; j < rong; ++j)
            cout << ' ';
    }
}

// Ve khung chu nhat bang cac ky tu ke khung.
void VeKhung(int x, int y, int rong, int cao)
{
    for (int i = 1; i < rong - 1; ++i)
    {
        InTai(x + i, y, "─");
        InTai(x + i, y + cao - 1, "─");
    }
    for (int i = 1; i < cao - 1; ++i)
    {
        InTai(x, y + i, "│");
        InTai(x + rong - 1, y + i, "│");
    }
    InTai(x, y, "┌");
    InTai(x + rong - 1, y, "┐");
    InTai(x, y + cao - 1, "└");
    InTai(x + rong - 1, y + cao - 1, "┘");
}

// Ve mot muc cua thanh menu ben trai (muc thu i, tinh tu 0).
//   - duocChon = false                      : muc binh thuong.
//   - duocChon = true,  dangDieuKhien = true : nguoi dung dang di chuyen tren thanh menu, to nen va co vach sang dau dong.
//   - duocChon = true,  dangDieuKhien = false: dang lam viec trong vung noi dung, chi to nen de biet dang o muc nao.
// Tach rieng ham nay de khi nhan Len/Xuong chi ve lai dung 2 muc (muc cu va muc moi),
// khong ve lai ca thanh menu, nho do man hinh khong bi nhap nhay.
// Ham dung gotoxy truc tiep vi no ve o ngoai vung noi dung.
void VeMucMenu(int i, bool duocChon, bool dangDieuKhien)
{
    static const string muc[SO_MUC_MENU] = {
        "Tổng quan",
        "Quản lý độc giả",
        "Danh sách độc giả",
        "Nhập sách",
        "Theo thể loại",
        "Tìm kiếm sách",
        "Mượn sách",
        "Trả / báo mất",
        "Sách đang mượn",
        "Độc giả quá hạn",
        "Top 10 đầu sách",
        "Thoát"};

    gotoxy(1, 4 + i);
    if (!duocChon)
    {
        SetColor(MAU_TRANG, MAU_NEN_MENU);
        cout << "  ";
    }
    else if (dangDieuKhien)
    {
        SetColor(MAU_NGOC_SANG, MAU_NEN_CHON);
        cout << "▌ ";
        SetColor(MAU_TRANG_SANG, MAU_NEN_CHON);
    }
    else
    {
        SetColor(MAU_NGOC_SANG, MAU_NEN_CHON);
        cout << "  ";
    }
    InDuCot(muc[i], RONG_MENU - 4);
    SetColor(MAU_TRANG, MAU_DEN);
}

// Ve ca thanh menu ben trai: nen, ten chuong trinh va 12 muc. Chi goi khi ve lai ca man hinh.
void VeMenuTrai(int mucChon, bool dangDieuKhien)
{
    SetColor(MAU_TRANG, MAU_NEN_MENU);
    for (int y = 0; y < 30; ++y)
    {
        gotoxy(0, y);
        InDuCot("", RONG_MENU);
    }

    SetColor(MAU_NGOC_SANG, MAU_NEN_MENU);
    gotoxy(3, 1);
    cout << "THƯ VIỆN";
    SetColor(MAU_XAM, MAU_NEN_MENU);
    gotoxy(3, 3);
    cout << "CHỨC NĂNG";

    for (int i = 0; i < SO_MUC_MENU; ++i)
        VeMucMenu(i, i == mucChon, dangDieuKhien);
}

// Ve khung chung cua moi man hinh: thanh menu ben trai (to muc mucMenu),
// tieu de va ngay o dau vung noi dung, dong huong dan phim o cuoi.
void VeManHinh(int mucMenu, const string &tieuDe, const string &huongDan)
{
    // Khong xoa trang ca man hinh: thanh menu duoc ve de len chinh no (nhin khong doi),
    // chi vung noi dung duoc lap lai bang mau nen roi ve noi dung moi.
    VeMenuTrai(mucMenu, false);
    SetColor(MAU_TRANG, MAU_DEN);
    XoaVung(0, 0, RONG_MH, 29);
    XoaVung(0, 29, RONG_MH - 1, 1); // chua lai o cuoi cung cua man hinh: in vao do console se cuon len mot dong

    SetColor(MAU_TRANG_SANG, MAU_DEN);
    InTai(2, 1, tieuDe);
    SetColor(MAU_XAM, MAU_DEN);
    InTai(RONG_MH - 13, 1, ChuoiNgay(HomNay()));
    for (int x = 2; x < RONG_MH - 3; ++x)
        InTai(x, 2, "─");

    InCot(2, DONG_HUONG_DAN, huongDan, RONG_MH - 4);
    SetColor(MAU_TRANG, MAU_DEN);
}

// In mot thong bao o dong thong bao roi cho nguoi dung nhan phim.
void ThongBao(const string &s, bool laLoi)
{
    XoaVung(0, DONG_THONG_BAO, RONG_MH, 1);
    if (laLoi)
        SetColor(MAU_DO_SANG, MAU_DEN);
    else
        SetColor(MAU_XANH_LA_SANG, MAU_DEN);
    InCot(2, DONG_THONG_BAO, s + "  [nhấn phím bất kỳ]", RONG_MH - 4);
    SetColor(MAU_TRANG, MAU_DEN);
    DocPhim();
    XoaVung(0, DONG_THONG_BAO, RONG_MH, 1);
}

// Hoi co/khong. Nhan C la dong y; K hoac Esc la khong.
bool XacNhan(const string &cauHoi)
{
    XoaVung(0, DONG_THONG_BAO, RONG_MH, 1);
    SetColor(MAU_VANG_SANG, MAU_DEN);
    InCot(2, DONG_THONG_BAO, cauHoi + "  [C: có / K: không]", RONG_MH - 4);
    SetColor(MAU_TRANG, MAU_DEN);

    bool dongY = false;
    while (true)
    {
        int phim = DocPhim();
        if (phim == 'c' || phim == 'C')
        {
            dongY = true;
            break;
        }
        if (phim == 'k' || phim == 'K' || phim == PHIM_ESC)
            break;
    }
    XoaVung(0, DONG_THONG_BAO, RONG_MH, 1);
    return dongY;
}

// Dung chung cho menu chinh va menu con. Vi tri dau la 0.
int DoiMucChon(int chon, int phim, int soMuc)
{
    if (phim == PHIM_LEN)
    {
        if (chon == 0)
            return soMuc - 1;
        return chon - 1;
    }

    if (phim == PHIM_XUONG)
    {
        if (chon == soMuc - 1)
            return 0;
        return chon + 1;
    }

    return chon;
}

// Menu doc: len/xuong de di chuyen thanh sang, Enter de chon, Esc de thoat.
// Tra ve vi tri muc duoc chon (tu 0), hoac -1 neu nhan Esc.
int ChonMenu(int x, int y, int rong, const string muc[], int soMuc, int chon)
{
    if (chon < 0 || chon >= soMuc) chon = 0;
    while (true)
    {
        for (int i = 0; i < soMuc; ++i)
        {
            if (i == chon)
                SetColor(MAU_DEN, MAU_NGOC_SANG);
            else
                SetColor(MAU_TRANG, MAU_DEN);
            InCot(x, y + i, " " + muc[i], rong);
        }
        SetColor(MAU_TRANG, MAU_DEN);

        int phim = DocPhim();
        if (phim == PHIM_ENTER)
            return chon;
        if (phim == PHIM_ESC)
            return -1;

        chon = DoiMucChon(chon, phim, soMuc);
    }
}

// [AI] Bang tam chi giu mot trang ket qua. Khi go them, loc lai tu dau.
struct DongGoiY
{
    string giaTri; // gia tri se dien vao o nhap
    string cot1, cot2, cot3;
};

struct BangGoiY
{
    LoaiGoiY loai;
    int trang = 0;    // trang dau tien la 0
    int chon = -1;    // -1 nghia la dang go, chua chon dong nao
    DongGoiY dong[SO_DONG_TRANG];
    int soDong = 0;
    int boQua = 0;
    int sucChua = 0;
    bool conTrangSau = false;
};

static void ThemDongGoiY(BangGoiY &bang, const string &giaTri,
                         const string &cot1, const string &cot2, const string &cot3)
{
    // Vi du trang 1 co 5 cho thi bo qua 5 ket qua dau.
    if (bang.boQua > 0)
    {
        bang.boQua--;
        return;
    }
    // Chi khi gap them mot dong khop moi biet chac con trang sau.
    if (bang.soDong >= bang.sucChua)
    {
        bang.conTrangSau = true;
        return;
    }
    bang.dong[bang.soDong] = {giaTri, cot1, cot2, cot3};
    bang.soDong++;
}

// LNR de doc gia xuat hien theo ma the tang dan.
static void GoiYDocGia(const NutDocGia *root, const string &tuKhoa, BangGoiY &bang)
{
    if (root == nullptr || bang.conTrangSau) return;
    GoiYDocGia(root->left, tuKhoa, bang);
    if (bang.conTrangSau) return;

    const DocGia &dg = root->thongTin;
    string ma = SoThanhChuoi(dg.maThe);
    string ten = dg.ho + " " + dg.ten;
    if (ChuaChuoi(ma, tuKhoa) || ChuaChuoi(ten, tuKhoa))
    {
        string trangThai = "Đang hoạt động";
        if (dg.trangThaiThe != THE_HOAT_DONG) trangThai = "Đã khóa";
        ThemDongGoiY(bang, ma, ma, ten, trangThai);
    }
    GoiYDocGia(root->right, tuKhoa, bang);
}

// Chi can duyet danh sach lien ket khi tim mot cuon hoac mot vi tri.
static void GoiYCuonSach(const DauSach &sach, const string &tuKhoa, BangGoiY &bang)
{
    bool khopTen = false;
    if (bang.loai == TIM_CUON)
        khopTen = ChuaChuoi(sach.tenSach, tuKhoa);

    const CuonSach *p = sach.dms;
    while (p != nullptr && !bang.conTrangSau)
    {
        if (bang.loai == VI_TRI)
        {
            if (ChuaChuoi(p->viTri, tuKhoa))
                ThemDongGoiY(bang, p->viTri, p->viTri, sach.tenSach, p->maSach);
        }
        else if (bang.loai == TRA_MA_SACH)
        {
            // Tra cuu duoc moi trang thai, ke ca sach da thanh ly.
            if (ChuaChuoi(p->maSach, tuKhoa))
                ThemDongGoiY(bang, p->maSach, p->maSach, sach.tenSach, TenTrangThaiSach(p->trangThai));
        }
        else if (p->trangThai == SACH_CHO_MUON)
        {
            if (khopTen || ChuaChuoi(p->maSach, tuKhoa))
                ThemDongGoiY(bang, p->maSach, p->maSach, sach.tenSach, p->viTri);
        }
        p = p->next;
    }
}

// Moi o chi tim tren truong can dung. Vi du go tac gia thi bo qua ten sach.
static void GoiYSach(const DanhSachDauSach &ds, const string &tuKhoa, BangGoiY &bang)
{
    string isbn;
    if (bang.loai == TIM_ISBN || bang.loai == ISBN_MOI)
        isbn = ChuanHoaISBN(tuKhoa);

    for (int i = 0; i < ds.soLuong && !bang.conTrangSau; i++)
    {
        const DauSach &sach = *ds.ds[i];
        switch (bang.loai)
        {
        case TIM_CUON:
        case TRA_MA_SACH:
        case VI_TRI:
            GoiYCuonSach(sach, tuKhoa, bang);
            break;
        case THE_LOAI:
            if (ChuaChuoi(sach.theLoai, tuKhoa))
                ThemDongGoiY(bang, sach.theLoai, sach.theLoai, sach.tenSach, sach.tacGia);
            break;
        case TAC_GIA:
            if (ChuaChuoi(sach.tacGia, tuKhoa))
                ThemDongGoiY(bang, sach.tacGia, sach.tacGia, sach.tenSach, sach.theLoai);
            break;
        case TIM_TEN:
        case TEN_MOI:
            if (ChuaChuoi(sach.tenSach, tuKhoa))
                ThemDongGoiY(bang, sach.tenSach, sach.ISBN, sach.tenSach, sach.theLoai);
            break;
        case TIM_ISBN:
        case ISBN_MOI:
            // ISBN moi chi doi chieu ma. Khi tim sach cu co the go ca ten.
            if (ChuaChuoi(sach.ISBN, isbn) ||
                (bang.loai == TIM_ISBN && ChuaChuoi(sach.tenSach, tuKhoa)))
                ThemDongGoiY(bang, sach.ISBN, sach.ISBN, sach.tenSach, sach.theLoai);
            break;
        default:
            return;
        }
    }
}

static void VeDongGoiY(int y, const DongGoiY &dong)
{
    InCot(4, y, dong.cot1, 23);
    InCot(27, y, dong.cot2, 41);
    InCot(68, y, dong.cot3, 24);
}

static void VeDauBang(const BangGoiY &bang, int y)
{
    LoaiGoiY loai = bang.loai;
    DongGoiY tieuDe = {"", "ISBN", "Tên sách", "Thể loại"};
    if (loai == TIM_THE) tieuDe = {"", "Mã thẻ", "Họ tên", "Trạng thái thẻ"};
    if (loai == TRA_MA_SACH) tieuDe = {"", "Mã cuốn", "Tên sách", "Trạng thái"};
    if (loai == TIM_CUON) tieuDe = {"", "Mã cuốn trên kệ", "Tên sách", "Vị trí"};
    if (loai == VI_TRI) tieuDe = {"", "Vị trí", "Tên sách", "Mã cuốn"};
    if (loai == TAC_GIA) tieuDe = {"", "Tác giả", "Tên sách", "Thể loại"};
    if (loai == THE_LOAI) tieuDe = {"", "Thể loại", "Tên sách", "Tác giả"};
    if (loai == PHAI) tieuDe = {"", "Phái", "", ""};

    SetColor(MAU_TRANG, MAU_DEN);
    XoaVung(2, y, 92, DONG_THONG_BAO - y);
    SetColor(MAU_NGOC_SANG, MAU_DEN);
    string nhac = "↑↓ chọn   Tab điền   Enter xác nhận   Esc quay lại";
    if (loai == TIM_ISBN || loai == TIM_CUON || loai == TIM_THE)
        nhac = "Gõ mã hoặc tên    ↑↓ chọn    Tab điền mã    Enter xác nhận";
    if (loai == ISBN_MOI) nhac = "ISBN đã có để đối chiếu   •   Nhập 13 số mới, rồi nhấn Enter";
    if (bang.trang > 0 || bang.conTrangSau)
        nhac += "    ←→ trang " + SoThanhChuoi(bang.trang + 1);
    InCot(4, y, nhac, 88);
    SetColor(MAU_XAM, MAU_DEN);
    VeDongGoiY(y + 1, tieuDe);
}

static void VeBangGoiY(const BangGoiY &bang, int y)
{
    VeDauBang(bang, y);
    if (bang.soDong == 0)
    {
        LoaiGoiY loai = bang.loai;
        string loi = "Không có kết quả. Dùng Backspace để sửa từ khóa.";
        if (loai == TIM_CUON) loi = "Không có cuốn trên kệ phù hợp. Thử mã hoặc tên khác.";
        if (loai == ISBN_MOI || loai == TEN_MOI || loai == TAC_GIA || loai == THE_LOAI || loai == VI_TRI)
            loi = "Chưa có gợi ý phù hợp. Bạn vẫn có thể nhập giá trị mới.";
        InTai(4, y + 2, loi);
    }
    for (int i = 0; i < bang.soDong; i++)
    {
        if (i == bang.chon) SetColor(MAU_DEN, MAU_NGOC_SANG);
        else if (i % 2 == 0) SetColor(MAU_TRANG_SANG, MAU_NEN_O);
        else SetColor(MAU_TRANG, MAU_DEN);
        VeDongGoiY(y + 2 + i, bang.dong[i]);
    }
    SetColor(MAU_TRANG, MAU_DEN);
}

// Chi loc lai khi doi tu khoa hoac chuyen trang.
static void LocGoiY(BangGoiY &bang, const string &tam,
                    const DanhSachDauSach *ds, const NutDocGia *root)
{
    bang.soDong = 0;
    bang.chon = -1;
    bang.boQua = bang.trang * bang.sucChua;
    bang.conTrangSau = false;
    string tuKhoa = ChuanHoaChuoiSach(tam);
    if (bang.loai == TIM_THE)
        GoiYDocGia(root, tuKhoa, bang);
    else if (bang.loai == PHAI)
    {
        if (ChuaChuoi("Nam", tuKhoa)) ThemDongGoiY(bang, "Nam", "Nam", "", "");
        if (ChuaChuoi("Nu", tuKhoa)) ThemDongGoiY(bang, "Nu", "Nu", "", "");
    }
    else if (ds != nullptr)
        GoiYSach(*ds, tuKhoa, bang);
}

static int DongBatDauBang(LoaiGoiY loai, int y)
{
    // Tranh che cac o khac tren phieu nhap.
    if (loai == ISBN_MOI || loai == TEN_MOI || loai == TAC_GIA || loai == THE_LOAI)
        return 17;
    if (loai == TIM_CUON && y == 18) return 19;
    if (loai == VI_TRI) return y + 2;
    return y + 3;
}

// Hai kieu nhap deu sua tren chuoi tam. Esc giu nguyen gia tri ban dau.
static int DocPhimTrongO(ONhap o, const string &tam)
{
    SetColor(MAU_DEN, MAU_NGOC_SANG);
    InCot(o.x, o.y, tam, o.doDai + 1);
    int viTri = DoDaiChuoi(tam);
    if (viTri > o.doDai) viTri = o.doDai;
    gotoxy(RONG_MENU + o.x + viTri, o.y);
    HienConTro(true);
    int phim = DocPhim();
    HienConTro(false);
    SetColor(MAU_TRANG, MAU_DEN);
    return phim;
}

// Tra ve true khi chuoi thay doi de biet luc nao can loc lai.
static bool SuaNoiDung(string &tam, int phim, int doDai, bool chiNhapSo)
{
    int n = DoDaiChuoi(tam);
    if (phim == PHIM_XOA)
    {
        if (n == 0) return false;
        string conLai = "";
        for (int i = 0; i < n - 1; ++i)
            conLai += tam[i];
        tam = conLai;
        return true;
    }

    if (phim < 32 || phim > 126) return false;
    if (n >= doDai) return false;
    if (chiNhapSo && (phim < '0' || phim > '9')) return false;

    tam += (char)phim;
    return true;
}

static void VeGiaTri(ONhap o, const string &s)
{
    SetColor(MAU_TRANG_SANG, MAU_NEN_O);
    InCot(o.x, o.y, s, o.doDai + 1);
    SetColor(MAU_TRANG, MAU_DEN);
}

bool NhapChuoi(int x, int y, int doDai, bool chiNhapSo, string &s)
{
    ONhap o = {x, y, doDai};
    string tam = s;
    while (true)
    {
        int phim = DocPhimTrongO(o, tam);
        if (phim == PHIM_ENTER || phim == PHIM_ESC)
        {
            if (phim == PHIM_ENTER) s = tam;
            VeGiaTri(o, s);
            return phim == PHIM_ENTER;
        }
        SuaNoiDung(tam, phim, doDai, chiNhapSo);
    }
}

// Ham tra ve true neu can loc lai. Len/xuong chi doi dong sang.
static bool XuLyPhimGoiY(BangGoiY &bang, int phim, string &tam, int doDai)
{
    bool choChon = bang.soDong > 0 && bang.loai != ISBN_MOI;
    switch (phim)
    {
    case PHIM_LEN:
    case PHIM_XUONG:
        if (!choChon) return false;
        if (bang.chon < 0)
            bang.chon = 0;
        else
            bang.chon = DoiMucChon(bang.chon, phim, bang.soDong);
        return false;

    case PHIM_TRAI:
        if (bang.trang == 0) return false;
        bang.trang--;
        return true;

    case PHIM_PHAI:
        if (!bang.conTrangSau) return false;
        bang.trang++;
        return true;

    case PHIM_TAB:
        // Khi chua chon dong, Tab dien dong dau tien de nguoi dung xem lai.
        if (!choChon) return false;
        if (bang.chon < 0) bang.chon = 0;
        tam = bang.dong[bang.chon].giaTri;
        break;

    default:
        if (!SuaNoiDung(tam, phim, doDai, false)) return false;
    }

    // Sau khi go, xoa hay dien bang Tab, xem tu trang dau.
    bang.trang = 0;
    return true;
}

// Enter tren dong da chon lay gia tri cua dong do. Neu chua chon, kiem tra chuoi tu go.
static bool XacNhanGoiY(const BangGoiY &bang, string &tam, const DanhSachDauSach *ds)
{
    if (bang.chon >= 0)
        tam = bang.dong[bang.chon].giaTri;

    LoaiGoiY loai = bang.loai;
    bool dangTim = loai == TIM_TEN || loai == TRA_MA_SACH || loai == TIM_THE || loai == TIM_CUON || loai == TIM_ISBN;
    if (dangTim && LaChuoiRong(tam))
    {
        ThongBao("Gõ từ khóa hoặc dùng phím xuống để chọn dòng.", true);
        return false;
    }

    // Ten sach co the khop nhieu cuon. Khong tu lay ma cua dong dau tien.
    if (bang.chon >= 0 || bang.soDong == 0 || ds == nullptr) return true;
    bool coMa = true;
    if (loai == TIM_ISBN)
        coMa = TimDauSachTheoISBN(*ds, ChuanHoaISBN(tam)) != nullptr;
    else if (loai == TIM_CUON)
    {
        DauSach *dau = nullptr;
        coMa = TimCuonSachToanCuc(*ds, ChuanHoaChuoiSach(tam), dau) != nullptr;
    }

    if (coMa) return true;
    ThongBao("Chọn sách bằng phím xuống rồi nhấn Enter để lấy mã.", true);
    return false;
}

// Bat dau doc tu day. Vi du tim ten sach dung loai TIM_TEN va danh sach ds.
bool NhapCoGoiY(ONhap o, string &giaTri, LoaiGoiY loai,
                const DanhSachDauSach *ds, const NutDocGia *root)
{
    string tam = giaTri;
    int dongBang = DongBatDauBang(loai, o.y);
    BangGoiY bang;
    bang.loai = loai;
    bang.sucChua = DONG_THONG_BAO - dongBang - 2; // tru dong huong dan va tieu de
    if (bang.sucChua > SO_DONG_TRANG) bang.sucChua = SO_DONG_TRANG;

    int phim;
    bool canLoc = true;
    while (true)
    {
        if (canLoc) LocGoiY(bang, tam, ds, root);
        VeBangGoiY(bang, dongBang);
        phim = DocPhimTrongO(o, tam);
        if (phim == PHIM_ESC) break;
        if (phim == PHIM_ENTER)
        {
            canLoc = false;
            if (!XacNhanGoiY(bang, tam, ds)) continue;
            giaTri = tam;
            break;
        }
        canLoc = XuLyPhimGoiY(bang, phim, tam, o.doDai);
    }

    XoaVung(2, dongBang, 92, DONG_THONG_BAO - dongBang);
    VeGiaTri(o, giaTri);
    return phim == PHIM_ENTER;
}

// Nhap so nguyen khong am. Bat nhap lai cho toi khi co so hoac nhan Esc.
bool NhapSo(int x, int y, int doDai, int &so)
{
    string tam = "";
    if (so > 0)
        tam = SoThanhChuoi(so);
    while (true)
    {
        if (!NhapChuoi(x, y, doDai, true, tam))
            return false;
        if (ChuoiThanhSo(tam, so))
            return true;
    }
}

// Nhap ngay dang dd/mm/yyyy, hien san gia tri dang co trong bien ngay.
bool NhapNgay(int x, int y, NgayThang &ngay)
{
    InCot(45, y, "Ví dụ 05/09/2026   Backspace để sửa", 46);
    string tam = ChuoiNgay(ngay);
    while (true)
    {
        if (!NhapChuoi(x, y, 10, false, tam))
            return false;
        NgayThang d;
        if (DocNgay(tam, d) && NgayHopLe(d))
        {
            ngay = d;
            return true;
        }
        ThongBao("Ngày không hợp lệ, nhập theo dạng dd/mm/yyyy.", true);
    }
}

// Chuyen trang cua bang bang phim trai/phai. Tra ve true neu trang thay doi.
bool XuLyPhimTrang(int phim, int &trang, int tongSoDong)
{
    int tongTrang = (tongSoDong + SO_DONG_TRANG - 1) / SO_DONG_TRANG;
    if (phim == PHIM_PHAI && trang + 1 < tongTrang)
    {
        ++trang;
        return true;
    }
    if (phim == PHIM_TRAI && trang > 0)
    {
        --trang;
        return true;
    }
    return false;
}

void InSoTrang(int trang, int tongSoDong)
{
    int tongTrang = (tongSoDong + SO_DONG_TRANG - 1) / SO_DONG_TRANG;
    if (tongTrang == 0)
        tongTrang = 1;
    SetColor(MAU_XAM, MAU_DEN);
    InCot(2, 24, "Trang " + SoThanhChuoi(trang + 1) + "/" + SoThanhChuoi(tongTrang) +
                     "   Tổng số dòng: " + SoThanhChuoi(tongSoDong), 60);
    SetColor(MAU_TRANG, MAU_DEN);
}

string TenTrangThaiSach(int trangThai)
{
    if (trangThai == SACH_CHO_MUON) return "Cho mượn được";
    if (trangThai == SACH_DANG_MUON) return "Đã có người mượn";
    return "Đã thanh lý";
}
