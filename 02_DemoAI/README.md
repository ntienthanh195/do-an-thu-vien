# Demo AI tham khảo

Bản mới nhất trên GitHub được đưa vào đây là [BAN_VIET_LAI_GON](BAN_VIET_LAI_GON/README.md), lấy từ `main` tại commit `f568f9a`, cập nhật ngày 10/12/2026.

- [Mã nguồn demo](BAN_VIET_LAI_GON/MaNguon).
- [Dữ liệu demo](BAN_VIET_LAI_GON/DuLieu).
- [Bộ 167 câu vấn đáp đi cùng demo](../01_CauHoiVanDap/BO_CAU_HOI_VAN_DAP.md).
- [Code nhóm đang làm](../03_CodeNhom/README.md).

Demo dùng `typedef NutDocGia *CayDocGia`; code nhóm hiện dùng struct `CayDocGia` có trường `root`. Khi chuyển một hàm cần đối chiếu kiểu dữ liệu, tham số và các hàm phụ thuộc.

## Tình trạng bản mới

Ba commit gần đây chỉnh nhập sách, sửa lỗi gõ tên kiểu dữ liệu và sắp lại quản lý độc giả. `QLDG.cpp` còn có hàm `MaTheLonNhat` rỗng; `QuanLyDocGia.cpp` đã bị bỏ phần định nghĩa `tim_cay` và đưa lời gọi `CanBangLai` lên trước phần định nghĩa; điều kiện năm xuất bản trong `NhapSach.cpp` vừa đổi sang biểu thức `&&` cần rà soát. Các điểm này còn cần sửa và kiểm thử trước khi dùng demo để trình diễn.

Thư mục [LuuTru](LuuTru) chứa các demo và gói ZIP cũ để đối chiếu. Mỗi gói có README và dữ liệu riêng.
