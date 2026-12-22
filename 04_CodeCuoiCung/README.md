# Thư viện · Bản ghép cuối

## Chạy trên Windows

1. Mở thư mục này trên máy có clang++ hoặc g++ MinGW trong PATH, hỗ trợ C++11.
2. Chạy `BienDich.bat` để biên dịch và mở chương trình. Lần đầu, tập lệnh sao chép `DuLieu/DuLieuMau.txt` sang `DuLieu/ThuVien.txt` nếu chưa có file làm việc.
3. Dùng phím mũi tên, Enter và Esc theo hướng dẫn trên màn hình. Giữ bản sao dữ liệu riêng trước khi thử với dữ liệu thật.

## Nguồn và phân công

- Thành và Thái cung cấp mã nhóm từ `03_CodeNhom/MaNguonUpdate`. Thành phụ trách cây AVL độc giả, lịch sử, mượn trả, đọc ghi và nhận làm tiếp các câu b, d, h từ Tấn. Thái phụ trách phần đầu sách, cuốn sách, nhập, tìm và tiện ích liên quan.
- Câu i và j dùng phần Thành đã lưu tại nhánh làm việc cục bộ, có AI hỗ trợ ghép và chỉnh sửa.
- AI hỗ trợ chuyển giao diện từ `02_DemoAI/BAN_VIET_LAI_GON`, ghép menu, các màn hình nhập, báo cáo phân trang, tra cứu mã cuốn và kiểm thử. Xem `MaNguon/main.cpp`, `Menu.cpp`, `GiaoDien.cpp` và `BaoCao.cpp` để truy vết.

## Các quy ước cần nhóm đối chiếu khi bảo vệ

- Dữ liệu không dấu. Mã cuốn theo thứ tự `ISBN#N` trong từng đầu sách. Bản mẫu đã đổi đồng bộ mã trong danh mục và lịch sử, ví dụ `S001` thành `9786040000001#1`, vị trí `A1` thành `A-01-01`. Không chép trực tiếp file mã cũ vào file làm việc.
- Dòng đầu lưu mốc mã thẻ đã cấp để tránh cấp lại sau khi xóa. Mỗi độc giả có lịch sử riêng.
- Câu i chỉ xét lượt đang mượn. Chênh lệch đủ 7 ngày được tính là quá hạn 1 ngày. Mỗi độc giả xuất hiện một lần theo số ngày quá hạn lớn nhất.
- Câu j đếm lượt theo đầu sách, cộng các cuốn cùng ISBN. Nạp lại từ lịch sử khi mở chương trình, tăng một lần khi mượn thành công và in tối đa 10 đầu sách có lượt mượn.
- Báo mất ghi ngày báo mất, chuyển cuốn sang thanh lý và khóa thẻ. Đây là lựa chọn nghiệp vụ của bản ghép.

## Kiểm thử

Chạy trong PowerShell tại thư mục này. Bài thử dùng dữ liệu mẫu và file tạm `kiemthu.tmp`.

```powershell
$files = (Get-ChildItem MaNguon/*.cpp -Exclude main.cpp).FullName
clang++ -std=c++11 -Wall -static $files KiemThu/ThongKe.cpp -o Test.exe
.\Test.exe
```

Kiểm tra số lượt ban đầu, quá hạn, trả sai độc giả, trả đúng, mượn lại, từ chối mượn trùng, xem Top 10 nhiều lần và lưu rồi nạp lại. Cần thử trực tiếp bố cục console và các phím trên máy thi.
