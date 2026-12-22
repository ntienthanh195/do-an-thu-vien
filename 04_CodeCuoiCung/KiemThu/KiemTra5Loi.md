# Kiểm tra năm lỗi trước khi demo

Dùng một bản giải nén riêng, thoát các cửa sổ chương trình khác. Năm ca này dùng [mẫu 3 độc giả](Mau_3.txt). Trước mỗi ca, khi đã thoát chương trình, chép `KiemThu/Mau_3.txt` thành `DuLieu/ThuVien.txt` trong bản thử. Bản chạy lần đầu mặc định dùng mẫu 100 độc giả. Không chạy thử trên dữ liệu thật.

1. **Hiệu chỉnh thẻ** — Chọn sửa thẻ 12, nhấn Enter qua các ô và trạng thái. Thẻ phải vẫn hoạt động. Lặp lại với thẻ 18 bị khóa. Muốn thay trạng thái thì di chuyển bằng mũi tên. Xem ManHinhHieuChinhDocGia và ChonMenu.
2. **Mượn trùng lịch** — Mở khóa thẻ 18, mượn 9786040000001#2 ngày 21/09/2026. Phải bị từ chối vì An mượn từ 20 đến 24/09. Thử ngày 24/09/2026 phải được phép nếu không ở tương lai. Xem TrungLichMuon. Nhóm quy ước có thể trả rồi mượn lại cùng ngày.
3. **Nạp dữ liệu** — Đổi trạng thái trong dòng 9786040000001#1|1|A-01-01 thành 0 dù An còn giữ cuốn. Chương trình phải từ chối file và giữ nguyên nội dung. Thử tiếp trên bản mẫu mới bằng cách đổi mã cuốn trong lượt mượn của Bình thành mã An đang giữ. Xem LichSuHopLe và KiemTraTungCuon.
4. **Ghi thất bại** — Đặt thuộc tính chỉ đọc cho ThuVien.txt. Đổi trạng thái thẻ 12. Phải thấy cảnh báo chưa lưu và không có thông báo cập nhật thành công. Thay đổi còn trong bộ nhớ. Bỏ thuộc tính chỉ đọc rồi thoát để thử ghi lại. Nếu vẫn lỗi, chương trình hỏi trước khi bỏ thay đổi. Xem LuuFile và LuuSauThayDoi.
5. **Hủy thêm sách** — Nhập đủ thông tin một đầu sách mới, nhấn Esc ở ô số cuốn. Thử lại và nhấn Esc ở ô vị trí. Cả hai lần đều không được thêm đầu sách. Thử nhập đủ với 1 cuốn tại A-01-01, kiểm tra sau khi mở lại. Xem NhapSoCuonVaViTri và ManHinhThemDauSach.

## Ghi chú

Bản nhóm của Thành và Thái dùng giao diện AI. AI hỗ trợ sửa năm lỗi và kiểm thử trên dữ liệu mẫu. Phần kiểm tra file dùng mảng tạm các con trỏ lượt mượn và Merge Sort để so những lượt liền nhau của cùng mã cuốn. Thứ tự lịch sử gốc không đổi. Phần lưu dùng hàm Windows MoveFileExA để thay file chính sau khi ghi xong file tạm.
