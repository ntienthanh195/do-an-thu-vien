#include "00_KhaiBaoChung.h"
#include <sstream>

// [AI] Moi dong trong bao cao chiem mot hang tren man hinh.
static int DemDongBaoCao(const string &noiDung)
{
    istringstream baoCao(noiDung);
    string dong;
    int soDong = 0;
    while (getline(baoCao, dong))
        soDong++;
    return soDong;
}

static void VeTrangBaoCao(const string &noiDung, int trang)
{
    XoaVung(0, 7, RONG_MH, SO_DONG_TRANG);
    if (noiDung == "")
    {
        InTai(3, 7, "Khong co du lieu.");
        return;
    }

    // Trang dau tien la trang 0, nen khong phai bo qua dong nao.
    istringstream baoCao(noiDung);
    string dong;
    int soDongBoQua = trang * SO_DONG_TRANG;
    for (int i = 0; i < soDongBoQua; i++)
        getline(baoCao, dong);

    for (int i = 0; i < SO_DONG_TRANG; i++)
    {
        if (!getline(baoCao, dong))
            break;

        if (i % 2 == 0)
            SetColor(MAU_NGOC_SANG, MAU_DEN);
        else
            SetColor(MAU_TRANG, MAU_DEN);

        InCot(3, 7 + i, dong, RONG_MH - 6);
    }
}

static void XemBaoCao(int muc, const string &ten, const string &noiDung,
                      const string &tieuDeCot = "")
{
    int soDong = DemDongBaoCao(noiDung);
    if (soDong == 0)
        soDong = 1; // danh mot dong cho thong bao rong

    int trang = 0;
    VeManHinh(muc, ten, "←/→: chuyển trang    Esc: quay lại");
    if (tieuDeCot != "")
    {
        SetColor(MAU_NGOC_SANG, MAU_DEN);
        InTai(3, 5, tieuDeCot);
        SetColor(MAU_TRANG, MAU_DEN);
    }
    while (true)
    {
        VeTrangBaoCao(noiDung, trang);
        InSoTrang(trang, soDong);

        int phim = DocPhim();
        if (phim == PHIM_ESC)
            return;
        XuLyPhimTrang(phim, trang, soDong);
    }
}

// Cau b. Esc tu bang ket qua quay lai de thu thu co the doi cach sap xep.
void ManHinhInDanhSachDocGia(CayDocGia &cay)
{
    string muc[] = {"1. Tên + họ tăng dần", "2. Mã thẻ tăng dần"};
    while (true)
    {
        VeManHinh(2, "Danh sách độc giả", "↑/↓: chọn thứ tự    Enter: xem danh sách    Esc: về menu chính");
        InTai(4, 4, "Chọn thứ tự in danh sách");
        InTai(4, 10, "Tên + họ     Xếp tên từ A đến Z. Nếu trùng tên, so sánh họ và tên lót.");
        InTai(4, 12, "Mã thẻ       Xếp mã thẻ từ nhỏ đến lớn.");

        int chon = ChonMenu(4, 6, 36, muc, 2);
        if (chon == -1) return;

        ostringstream ketQua;
        string tieuDe;
        if (chon == 0)
        {
            InDocGiaTheoTen(cay, ketQua);
            tieuDe = "Danh sách độc giả   /   Tên + họ tăng dần";
        }
        else
        {
            InDocGiaTheoMaThe(cay.root, ketQua);
            tieuDe = "Danh sách độc giả   /   Mã thẻ tăng dần";
        }
        XemBaoCao(2, tieuDe, ketQua.str(), "Mã thẻ  /  Họ tên  /  Phái  /  Trạng thái thẻ (0 khóa, 1 hoạt động)");
    }
}

void ManHinhInDauSachTheoTheLoai(const DanhSachDauSach &ds)
{
    ostringstream out;
    InDauSachTheoTheLoai(ds, out);
    XemBaoCao(4, "Dau sach theo the loai", out.str());
}

static void ManHinhTimTheoTen(const DanhSachDauSach &ds)
{
    VeManHinh(5, "Tìm theo tên sách", "Enter: xem chi tiết    Esc: quay lại");
    InTai(4, 5, "Từ khóa");
    InTai(4, 7, "Gõ một phần tên sách không dấu, ví dụ lap trinh. Bảng bên dưới sẽ lọc theo từng chữ.");
    // Trong luc go, bang goi y chi hien mot trang. Esc quay ve menu.
    string tuKhoa;
    ONhap oTimKiem = {14, 5, 60};
    if (!NhapCoGoiY(oTimKiem, tuKhoa, TIM_TEN, &ds))
        return;

    // Sau Enter, ham cua nhom tim tat ca cuon theo tu khoa da xac nhan.
    ostringstream ketQua;
    TimDauSachTheoTen(ds, tuKhoa, ketQua);
    XemBaoCao(5, "Ket qua tim kiem", ketQua.str());
}

// Cau c. Ma ISBN#N xac dinh dung mot cuon, khac voi ten dau sach.
static void ManHinhTimTheoMa(const DanhSachDauSach &ds)
{
    VeManHinh(5, "Tìm theo mã sách", "Enter: xem chi tiết    Esc: quay lại");
    InTai(4, 5, "Mã sách");
    InTai(4, 7, "Gõ một phần mã rồi chọn dòng, hoặc nhập mã đầy đủ, ví dụ 9786040000001#2.");
    ONhap oMa = {14, 5, 30};
    string ma;
    while (NhapCoGoiY(oMa, ma, TRA_MA_SACH, &ds))
    {
        DauSach *dau = nullptr;
        const CuonSach *cuon = TimCuonSachToanCuc(ds, ChuanHoaChuoiSach(ma), dau);
        if (cuon == nullptr)
        {
            ThongBao("Chưa đúng mã cuốn. Chọn dòng hoặc nhập đủ ISBN#N.", true);
            continue;
        }

        ostringstream ketQua;
        ketQua << "Mã sách       " << cuon->maSach << '\n';
        ketQua << "Trạng thái    " << TenTrangThaiSach(cuon->trangThai) << '\n';
        ketQua << "Vị trí        " << cuon->viTri << '\n';
        ketQua << "ISBN          " << dau->ISBN << '\n';
        ketQua << "Tên sách      " << dau->tenSach << '\n';
        ketQua << "Tác giả       " << dau->tacGia << '\n';
        ketQua << "Năm xuất bản  " << dau->namXuatBan << '\n';
        ketQua << "Thể loại      " << dau->theLoai << '\n';
        XemBaoCao(5, "Thông tin cuốn sách", ketQua.str());
        return;
    }
}

void ManHinhTimSach(const DanhSachDauSach &ds)
{
    VeManHinh(5, "Tìm kiếm sách", "↑/↓: chọn cách tìm    Enter: mở    Esc: quay lại");
    string muc[] = {"1. Theo tên sách", "2. Theo mã sách (ISBN#N)"};
    InTai(4, 9, "Tên sách     Xem các đầu sách khớp từ khóa và tất cả cuốn thuộc mỗi đầu sách.");
    InTai(4, 11, "Mã sách      Xem trạng thái và vị trí của một cuốn cụ thể.");
    int chon = ChonMenu(4, 5, 36, muc, 2);
    if (chon == 0)
        ManHinhTimTheoTen(ds);
    else if (chon == 1)
        ManHinhTimTheoMa(ds);
}

void ManHinhSachDangMuon(DanhSachDauSach &ds, CayDocGia &cay)
{
    VeManHinh(8, "Sach dang muon", "Enter: tim    Esc: quay lai");
    NutDocGia *p = NhapMaTheTimDocGia(cay, 4, 5);
    if (p == nullptr) return;
    ostringstream out;
    LietKeSachDangMuon(*p, ds, out);
    XemBaoCao(8, "Sach dang muon - " + p->thongTin.ho + " " + p->thongTin.ten, out.str());
}

void ManHinhDocGiaQuaHan(const DanhSachDauSach &, CayDocGia &cay)
{
    ostringstream out;
    InDanhSachDocGiaQuaHan(cay, HomNay(), out);
    XemBaoCao(9, "Doc gia qua han", out.str());
}

void ManHinhTop10Sach(const DanhSachDauSach &ds, CayDocGia &)
{
    ostringstream out;
    InTop10Sach(ds, out);
    XemBaoCao(10, "Top 10 dau sach duoc muon nhieu nhat", out.str());
}
