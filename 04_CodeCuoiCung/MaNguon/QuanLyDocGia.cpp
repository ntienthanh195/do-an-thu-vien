#include "00_KhaiBaoChung.h"
#include <iostream>

// [THANH] Chuyen tu ban Thanh gui ngay 01/11/2026, giu nguyen logic.

// [THANH] Phan code Thanh cung cap/phu trach.
NutDocGia* tim_cay(CayDocGia &caydocgia, int x)
{
    NutDocGia* p = caydocgia.root;

    while (p != nullptr)
    {
        if (x < p->thongTin.maThe)
            p = p->left;
        else if (x > p->thongTin.maThe)
            p = p->right;
        else if (x == p->thongTin.maThe)
            return p;
    }

    return nullptr;
}

// [THANH] Ghep 6 ham AVL cua nhom tu Chuc_nang_a_update.cpp, co AI ho tro.
static int Max(int a, int b)
{
    return a > b ? a : b;
}

static void CapNhatChieuCao(NutDocGia* root)
{
    root->height = 1 + Max(root->right == nullptr ? 0 : root->right->height,
                           root->left == nullptr ? 0 : root->left->height);
}

static NutDocGia* XoayTrai(NutDocGia* root)
{
    NutDocGia* rootMoi = root->right;
    root->right = rootMoi->left;
    CapNhatChieuCao(root);
    rootMoi->left = root;
    CapNhatChieuCao(rootMoi);
    return rootMoi;
}

static NutDocGia* XoayPhai(NutDocGia* root)
{
    NutDocGia* rootMoi = root->left;
    root->left = rootMoi->right;
    CapNhatChieuCao(root);
    rootMoi->right = root;
    CapNhatChieuCao(rootMoi);
    return rootMoi;
}

static NutDocGia* CanBangLai(NutDocGia* root)
{
    if (root == nullptr)
    {
        return nullptr;
    }
    int caoTrai = root->left == nullptr ? 0 : root->left->height;
    int caoPhai = root->right == nullptr ? 0 : root->right->height;
    if (caoTrai - caoPhai > 1)
    {
        if (root->left != nullptr)
        {
            int caoTraiCon =
                root->left->left == nullptr ? 0 : root->left->left->height;
            int caoPhaiCon =
                root->left->right == nullptr ? 0 : root->left->right->height;
            if (caoPhaiCon > caoTraiCon)
            {
                root->left = XoayTrai(root->left);
            }
        }
        root = XoayPhai(root);
    }
    else if (caoPhai - caoTrai > 1)
    {
        if (root->right != nullptr)
        {
            int caoTraiCon =
                root->right->left == nullptr ? 0 : root->right->left->height;
            int caoPhaiCon =
                root->right->right == nullptr ? 0 : root->right->right->height;
            if (caoTraiCon > caoPhaiCon)
            {
                root->right = XoayPhai(root->right);
            }
        }
        root = XoayTrai(root);
    }
    CapNhatChieuCao(root);
    return root;
}

static NutDocGia* ThemDocGiaAVL(NutDocGia* root, const DocGia &docgiamoi)
{
    if (root == nullptr)
    {
        NutDocGia* nutMoi = new NutDocGia;
        nutMoi->thongTin = docgiamoi;
        return nutMoi;
    }

    if (docgiamoi.maThe < root->thongTin.maThe)
    {
        root->left = ThemDocGiaAVL(root->left, docgiamoi);
    }
    else if (docgiamoi.maThe > root->thongTin.maThe)
    {
        root->right = ThemDocGiaAVL(root->right, docgiamoi);
    }
    else
    {
        cout << "Da co san\n";
        return root;
    }
    // Dung chung buoc can bang cho ca them va xoa.
    return CanBangLai(root);
}

// [THANH] Thành phụ trách.
void them_cay(CayDocGia &caydocgia, const DocGia &docGiaMoi)
{
    caydocgia.root = ThemDocGiaAVL(caydocgia.root, docGiaMoi);
}

// [THANH] Thành phụ trách.
static NutDocGia* TachNutNhoNhat(NutDocGia* root, NutDocGia* &nutNhoNhat)
{
    if (root == nullptr)
    {
        nutNhoNhat = nullptr;
        return nullptr;
    }

    if (root->left == nullptr)
    {
        nutNhoNhat = root;

        NutDocGia* conPhai = root->right;
        nutNhoNhat->right = nullptr;

        return conPhai;
    }

    root->left = TachNutNhoNhat(root->left, nutNhoNhat);
    return CanBangLai(root);
}

// [THANH] Thành phụ trách.
static NutDocGia* XoaNutAVL(NutDocGia* root, int mathe)
{
    if (root == nullptr)
        return nullptr;

    if (mathe < root->thongTin.maThe)
    {
        root->left = XoaNutAVL(root->left, mathe);
    }
    else if (mathe > root->thongTin.maThe)
    {
        root->right = XoaNutAVL(root->right, mathe);
    }
    else
    {
        NutDocGia* p = root;

        // Nút lá
        if (p->left == nullptr && p->right == nullptr)
        {
            delete p;
            return nullptr;
        }

        // Chỉ có con trái
        if (p->right == nullptr)
        {
            NutDocGia* con = p->left;
            delete p;
            return con;
        }

        // Chỉ có con phải
        if (p->left == nullptr)
        {
            NutDocGia* con = p->right;
            delete p;
            return con;
        }

        // Có đủ hai con
        NutDocGia* nutThayThe = nullptr;
        NutDocGia* nhanhPhaiConLai =
            TachNutNhoNhat(p->right, nutThayThe);

        nutThayThe->left = p->left;
        nutThayThe->right = nhanhPhaiConLai;

        root = nutThayThe;
        delete p;
    }

    return CanBangLai(root);
}

// [THANH] Thành phụ trách.
void XoaDocGia(CayDocGia &caydocgia, int mathe)
{
    NutDocGia* p = tim_cay(caydocgia, mathe);

    if (p == nullptr)
    {
        cout << "\nKhong tim thay doc gia";
    }
    else if (p->thongTin.dsMuonTra != nullptr)
    {
        cout << "\nThe da co lich su muon tra, khong the xoa";
    }
    else
    {
        caydocgia.root = XoaNutAVL(caydocgia.root, mathe);
    }
}

// [THANH] Phan code Thanh cung cap/phu trach.
// Nguon: mau AI ho tro trong chat hoc, duoc Thanh dua vao ban ban giao.
void Huydocgia(NutDocGia* &nutdocgia)
{
    if (nutdocgia != nullptr)
    {

        Huydocgia(nutdocgia->left);
        Huydocgia(nutdocgia->right);


        HuyDanhSachMuonTra(*nutdocgia);


        delete nutdocgia;
        nutdocgia = nullptr;
    }
}

// [THANH] Phan code Thanh cung cap/phu trach.
// Nguon: mau AI ho tro trong chat hoc, duoc Thanh dua vao ban ban giao.
void HuyCayDocGia(CayDocGia &caydocgia)
{
    Huydocgia(caydocgia.root);
}

// [THANH] Hieu chinh thong tin the va cap ma the tiep theo.
bool HieuChinhDocGia(CayDocGia &caydocgia, int mathe,
                    string Ho, string Ten, string Phai,
                    int trangthaiThe)
{
    NutDocGia* p = tim_cay(caydocgia, mathe);

    if (p == nullptr)
    {
        return false;
    }

    // 1 + 2. Họ, tên: không rỗng, không chứa '|', xuống dòng, ký tự có dấu, tối đa 100 ký tự
    if (!HopLeVanBan(Ho) || !HopLeVanBan(Ten))
        return false;

    // 3. Phái chỉ nhận "Nam" hoặc "Nu"
    if (!HopLePhaiDocGia(Phai))
        return false;


    // 4. Trạng thái thẻ chỉ nhận 0 hoặc 1
    if (!HopLeTrangThaiThe(trangthaiThe))
        return false;

    p->thongTin.ho = Ho;
    p->thongTin.ten = Ten;
    p->thongTin.phai = Phai;
    p->thongTin.trangThaiThe = trangthaiThe;

    return true;
}

// [THANH] Ham trong ban Thai cap nhat f568f9a.
// Chuyen sang struct CayDocGia cua MaNguonUpdate, truy cap goc qua root.
int MaTheLonNhat(const CayDocGia &caydocgia)
{
    const NutDocGia* p = caydocgia.root;
    if (p == nullptr) return 0;

    while (p->right != nullptr)
    {
        p = p->right;
    }

    return p->thongTin.maThe;
}

// [THANH] Thành phụ trách.
int SinhMaTheTiepTheo(int &maTheDaCap)
{
    maTheDaCap = maTheDaCap + 1;
    return maTheDaCap;
}

void InThongTinDocGia(int x, int y, const NutDocGia &docgia)
{
    const DocGia &dg = docgia.thongTin;
    InCot(x, y, "Họ tên    : " + dg.ho + " " + dg.ten, 60);
    InCot(x, y + 1, "Phái      : " + dg.phai, 60);
    InTai(x, y + 2, "Trạng thái: "); // hai lenh cout ben duoi in tiep ngay sau con tro
    if (dg.trangThaiThe == THE_HOAT_DONG)
    {
        SetColor(MAU_XANH_LA_SANG, MAU_DEN);
        cout << "Đang hoạt động";
    }
    else
    {
        SetColor(MAU_DO_SANG, MAU_DEN);
        cout << "Bị khóa       ";
    }
    SetColor(MAU_TRANG, MAU_DEN);
}

// Nhap ma the tai (x, y) cho toi khi tim thay doc gia. Tra ve nullptr neu nhan Esc.
NutDocGia *NhapMaTheTimDocGia(CayDocGia &caydocgia, int x, int y)
{
    InTai(x, y, "Mã hoặc tên");
    string nhap;
    while (true)
    {
        InTai(x, y + 2, "Nhập mã thẻ hoặc gõ tên không dấu rồi chọn đúng người trong bảng.");
        if (!NhapCoGoiY({x + 18, y, 48}, nhap, TIM_THE, nullptr, caydocgia.root))
            return nullptr;
        int maThe = 0;
        if (!ChuoiThanhSo(nhap, maThe))
        {
            ThongBao("Dùng phím lên hoặc xuống để chọn độc giả, rồi nhấn Enter.", true);
            continue;
        }
        XoaVung(x, y + 2, 86, 1);
        NutDocGia *p = tim_cay(caydocgia, maThe);
        if (p != nullptr)
            return p;
        ThongBao("Không có độc giả mang mã thẻ " + SoThanhChuoi(maThe) + ".", true);
    }
}

// Ve nhan va vi du mot lan khi mo mau nhap.
static void VeNhanHoTenPhai(int y)
{
    SetColor(MAU_XAM, MAU_DEN);
    InTai(56, y, "Ví dụ   Nguyen Van");
    InTai(56, y + 2, "Ví dụ   An");
    SetColor(MAU_TRANG, MAU_DEN);
    InTai(4, y, "Họ và tên lót  :");
    InTai(4, y + 2, "Tên            :");
    InTai(4, y + 4, "Phái (Nam/Nu)  :");
}

// Nhap ho, ten, phai vao dg. Tra ve false neu nhan Esc.
static bool NhapHoTenPhai(int y, DocGia &dg)
{
    while (true)
    {
        if (!NhapChuoi(22, y, 30, false, dg.ho)) return false;
        if (!NhapChuoi(22, y + 2, 15, false, dg.ten)) return false;
        if (!NhapCoGoiY({22, y + 4, 3}, dg.phai, PHAI)) return false;

        dg.ho = ChuanHoaTen(dg.ho);
        dg.ten = ChuanHoaTen(dg.ten);
        dg.phai = ChuanHoaTen(dg.phai);

        if (!HopLeVanBan(dg.ho) || !HopLeVanBan(dg.ten))
            ThongBao("Họ và tên không được rỗng, không chứa ký tự '|'.", true);
        else if (!HopLePhaiDocGia(dg.phai))
            ThongBao("Phái chỉ nhận Nam hoặc Nu.", true);
        else
            return true;
    }
}

static void ManHinhThemDocGia(DanhSachDauSach &ds, CayDocGia &cay)
{
    const int y = 5;
    VeManHinh(1, "Thêm thẻ độc giả", "Enter: sang ô tiếp theo    Esc: quay lại");
    VeNhanHoTenPhai(y);

    while (true)
    {
        DocGia dg;
        if (!NhapHoTenPhai(y, dg))
            return;

        // ma moi = ma lon nhat dang co + 1 nen khong trung voi ma nao trong cay
        if (cay.maTheDaCap >= 999999999) { ThongBao("Het ma the.", true); return; }
        dg.maThe = SinhMaTheTiepTheo(cay.maTheDaCap);
        dg.trangThaiThe = THE_HOAT_DONG;
        them_cay(cay, dg);
        if (!LuuSauThayDoi(ds, cay)) return;
        ThongBao("Đã thêm độc giả " + dg.ho + " " + dg.ten + ". Mã thẻ được cấp: " +
                     SoThanhChuoi(dg.maThe), false);

        // NhapChuoi tu ve lai o ho o luot sau. Xoa ten va phai, ke ca o cho con tro.
        XoaVung(22, y + 2, 15 + 1, 1);
        XoaVung(22, y + 4, 3 + 1, 1);
    }
}

static void ManHinhHieuChinhDocGia(DanhSachDauSach &ds, CayDocGia &cay)
{
    string mucTrangThai[2] = {"Khóa thẻ", "Đang hoạt động"};
    while (true)
    {
        VeManHinh(1, "Hiệu chỉnh thẻ độc giả", "Enter: sang ô tiếp theo    Esc: quay lại");
        NutDocGia *p = NhapMaTheTimDocGia(cay, 4, 5);
        if (p == nullptr)
            return;

        DocGia dg = p->thongTin; // ban sao de sua, chi ghi vao cay khi nhap xong
        VeNhanHoTenPhai(7);
        if (!NhapHoTenPhai(7, dg))
            continue;

        InTai(4, 13, "Trạng thái thẻ :");
        int chon = ChonMenu(22, 13, 20, mucTrangThai, 2, dg.trangThaiThe);
        if (chon == -1)
            continue;

        if (!HieuChinhDocGia(cay, dg.maThe, dg.ho, dg.ten, dg.phai, chon))
        {
            ThongBao("Không cập nhật được thông tin thẻ.", true);
            continue;
        }
        if (!LuuSauThayDoi(ds, cay)) return;
        ThongBao("Đã cập nhật thẻ " + SoThanhChuoi(dg.maThe) + ".", false);
    }
}

static void ManHinhXoaDocGia(DanhSachDauSach &ds, CayDocGia &cay)
{
    while (true)
    {
        VeManHinh(1, "Xóa thẻ độc giả", "Enter: tìm độc giả    Esc: quay lại");
        NutDocGia *p = NhapMaTheTimDocGia(cay, 4, 5);
        if (p == nullptr)
            return;

        int maThe = p->thongTin.maThe;
        InThongTinDocGia(4, 7, *p);
        if (!XacNhan("Xóa thẻ độc giả " + SoThanhChuoi(maThe) + "?"))
            continue;

        string loi;
        if (p->thongTin.dsMuonTra == nullptr)
        {
            XoaDocGia(cay, maThe);
            if (!LuuSauThayDoi(ds, cay)) return;
            ThongBao("Đã xóa thẻ " + SoThanhChuoi(maThe) + ".", false);
        }
        else
            ThongBao("The da co lich su muon tra.", true);
    }
}

void ManHinhQuanLyDocGia(DanhSachDauSach &ds, CayDocGia &cay)
{
    string muc[3] = {"1. Thêm thẻ độc giả", "2. Hiệu chỉnh thẻ độc giả", "3. Xóa thẻ độc giả"};
    while (true)
    {
        VeManHinh(1, "Quản lý thẻ độc giả", "↑/↓: chọn    Enter: vào    Esc: quay lại");
        int chon = ChonMenu(4, 5, 34, muc, 3);
        if (chon == -1)
            return;
        if (chon == 0)
            ManHinhThemDocGia(ds, cay);
        else if (chon == 1)
            ManHinhHieuChinhDocGia(ds, cay);
        else
            ManHinhXoaDocGia(ds, cay);
    }
}
