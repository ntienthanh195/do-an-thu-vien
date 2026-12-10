# Gửi code và dùng tài liệu đúng nơi

Repo có ba phần chính. Câu hỏi vấn đáp nằm trong `01_CauHoiVanDap`; demo AI nằm trong `02_DemoAI`; code nhóm nằm trong `03_CodeNhom/MaNguonUpdate`.

## Quy trình cập nhật

1. Lấy `main` mới nhất và tạo nhánh cho chức năng đang làm.
2. Viết code vào `03_CodeNhom/MaNguonUpdate`. Dữ liệu mẫu dùng chung đặt trong `03_CodeNhom/DuLieu`.
3. Ghi đúng người viết và nguồn hỗ trợ khi có. Một hàm dùng chung chỉ có một nơi cài đặt.
4. Đối chiếu header, các nơi gọi hàm và dữ liệu liên quan; ghi rõ kiểm tra nào đã chạy.
5. Commit, push nhánh và tạo pull request để Thành cùng nhóm xem xét trước khi ghép vào `main`.

Khi chuyển hàm từ demo AI, đối chiếu cấu trúc dữ liệu với bản nhóm. Bản nhóm có `CayDocGia.root`, còn demo gọn dùng `CayDocGia` là con trỏ. Mỗi bản phải dùng đúng bộ header và dữ liệu của mình.

Các sửa đổi dùng trong đồ án đặt ở khu vực code nhóm. Khi sửa bản demo để thử ý tưởng, ghi rõ đó là cập nhật tham khảo. Các bộ cũ được giữ trong `LuuTru` bên trong từng phần.

Code của thành viên khác hoặc AI hỗ trợ cần được đọc, truy vết và kiểm chứng trước khi người nhận trình bày với thầy. [Bộ câu hỏi vấn đáp](01_CauHoiVanDap/README.md).
