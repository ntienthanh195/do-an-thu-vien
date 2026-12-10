# Code nhóm đang làm

Nguồn hiện hành là [MaNguonUpdate](MaNguonUpdate/README.md). Bản sắp xếp ngày 11/12/2026 đã lấy toàn bộ file đang lưu từ `_thanh-ghep-7-ham`, gồm commit `e8e1d24`, các sửa lỗi độc giả/mượn trả/đọc file, các hàm Thành làm phần Tấn và phần cập nhật Thái đã chuyển sang.

- [Mã nguồn](MaNguonUpdate).
- [Dữ liệu mẫu](DuLieu).
- [Tài liệu định dạng dữ liệu](TaiLieu/DinhDangDuLieu.md).
- [Tài liệu nhóm và phân công](docs/PHAN_CONG_DO_AN_THU_VIEN.md).
- [Dữ liệu kiểm tra nhập](TestKey).

## Tiến độ khi sắp xếp

- Thành có code quản lý độc giả, mượn trả, lịch sử và các hàm đọc/ghi từng bản ghi.
- Thành đã làm phần b, d, h được Tấn giao. Câu b có in theo mã và theo tên+họ; câu d có in từng thể loại; câu h có liệt kê sách đang mượn. Cần hoàn thiện khai báo khi ghép và kiểm thử.
- Thái có phần đầu sách/cuốn sách và tìm theo tên. Kiểm tra mã cuốn còn lỗi điều kiện; `DocGiaQuaHan.cpp` trống; `Top10Sach.cpp` mới có các hàm hỗ trợ đếm và thu thập độc giả.
- `main.cpp`, menu, luồng đọc/ghi toàn bộ và giao diện còn việc tích hợp. Đây là bản đang phát triển.

Kiểm tra cú pháp trước lần sắp xếp đã đạt cho `NhapSach.cpp` và `QuanLyDocGia.cpp` bằng Clang C++11. Trạng thái đó chỉ áp dụng cho hai file đã kiểm, chưa xác nhận toàn chương trình chạy được.

[LuuTru](LuuTru) giữ bộ `MaNguon` cũ và bản `src` để đối chiếu lịch sử. Các ghi chú phân công theo chín file trong `docs` là tài liệu lịch sử; tên file hiện hành theo `MaNguonUpdate`.
