#include "00_KhaiBaoChung.h"
#include <cstdlib>

int main()
{
    KhoiTaoManHinh(); // kich thuoc cua so, bang ma UTF-8, che do mau

    // Hai kho du lieu cua ca chuong trinh, truyen tham chieu cho cac ham, khong dung bien toan cuc.
    DanhSachDauSach *dsDauSach = new DanhSachDauSach; // mang 10000 con tro nen cap phat dong
    CayDocGia cayDocGia;

    string loi;
    if (!MoDuLieuBanDau(*dsDauSach, cayDocGia, loi))
    {
        VeManHinh(0, "Lỗi mở dữ liệu", "");
        ThongBao(loi, true);
        // Dung truoc khi sao luu de giu nguyen du lieu can khoi phuc.
        delete dsDauSach;
        XoaManHinh();
        return 1;
    }
    // Doc duoc file thi ghi mot ban sao, de khi file chinh hong con ban nay thay the.
    // Thu vien rong thi giu ban sao luu cu.
    if (dsDauSach->soLuong > 0 || cayDocGia.root != nullptr)
    {
        if (!LuuFile(*dsDauSach, cayDocGia, FILE_SAO_LUU))
            ThongBao("Không tạo được bản sao lưu. Kiểm tra quyền ghi thư mục DuLieu.", true);
    }

    KhoiTaoSoLuotMuon(cayDocGia, *dsDauSach);
    while (true)
    {
        MenuChinh(*dsDauSach, cayDocGia);
        if (LuuSauThayDoi(*dsDauSach, cayDocGia)) break;
        if (XacNhan("Dữ liệu chưa lưu. Vẫn thoát và bỏ thay đổi?")) break;
    }
    HuyDanhSachDauSach(*dsDauSach);
    HuyCayDocGia(cayDocGia);
    delete dsDauSach;
    XoaManHinh();
    HienConTro(true); // tra lai con tro cho cua so console
    return 0;
}
