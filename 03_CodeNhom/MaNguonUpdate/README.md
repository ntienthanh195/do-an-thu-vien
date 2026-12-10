# MaNguonUpdate — mã nguồn nhóm đang phát triển

Cập nhật ngày 11/12/2026. Đây là thư mục làm việc chính của nhóm sau khi sắp repo thành ba phần.

## Thành

- `QuanLyDocGia.cpp` — quản lý độc giả và cây AVL.
- `MuonSach.cpp`, `TraSach.cpp`, `LichSuMuonTra.cpp` — mượn, trả và lịch sử.
- `LuuDocFile.cpp` — các hàm đọc/ghi từng lượt mượn và độc giả.

## Thái

- `NhapSach.cpp`, `CuonSach.cpp` — đầu sách, cuốn sách, sinh mã và tra cứu.
- `TimSach.cpp` — tìm theo tên sách.
- `DocGiaQuaHan.cpp` — câu i, còn trống.
- `Top10Sach.cpp` — câu j, hiện có hàm đếm và thu thập độc giả, còn phần thống kê xếp hạng.

## Phần Tấn giao Thành thực hiện

- `InDanhSachDocGia.cpp` — câu b, in theo mã hoặc tên+họ.
- `InDauSachTheoTheLoai.cpp` — câu d, in đầu sách theo từng thể loại.
- `SachDangMuon.cpp` — câu h, liệt kê sách đang mượn.
- `Menu.cpp` — menu còn làm tiếp.

## Dùng chung

`00_KhaiBaoChung.h` chứa struct, hằng số và khai báo hàm. `01_HamTienIch.cpp` chứa tiện ích; `GiaoDien.cpp` chứa phần giao diện hiện có; `main.cpp` còn trống.

Đường dẫn dữ liệu từ thư mục này là `../DuLieu`. Việc đọc đường dẫn tương đối phụ thuộc thư mục chạy chương trình.

Các hàm vừa học đã được lưu, còn cần hoàn thiện khai báo và chạy kiểm thử khi tích hợp. [Xem tiến độ và nguồn cập nhật](../README.md).
