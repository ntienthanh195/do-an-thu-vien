# Thư viện · Bản ghép cuối

## Bản ôn tập của nhóm

Giải nén trọn thư mục. Mở ThuVienDev.dev trong Dev-C++ 5.11 và nhấn F11 hoặc dùng BienDich.bat. Đóng lần chạy cũ trước khi biên dịch lại. Không chạy hai bản cùng ghi vào một thư mục dữ liệu.

Đọc [hướng dẫn kiểm tra năm lỗi](KiemThu/KiemTra5Loi.md) để xem cách thử và tên hàm cần học. Khi báo chưa lưu, thay đổi vẫn ở bộ nhớ đến khi ghi thành công hoặc bạn đồng ý thoát mà không lưu.

## Dữ liệu demo

Bấm **F11** trong `ThuVienDev.dev`. Lần đầu chạy trên bản sạch, màn hình tổng quan có **100 đầu sách, 314 cuốn, 100 độc giả và 46 cuốn đang được mượn**. Các lượt mượn trong [mẫu 100](DuLieu/DuLieuMau.txt) tính đến ngày 22/12/2026. Báo cáo quá hạn dùng ngày trên máy nên kết quả có thể thay đổi. Nếu đã có `DuLieu/ThuVien.txt`, chương trình tiếp tục dùng dữ liệu đã lưu.

Để thử riêng bộ 50, 100, 1.000, thư viện rỗng hoặc 12 file lỗi, biên dịch trước rồi chạy [ChayThu.bat](KiemThu/BoDuLieu/ChayThu.bat). Mỗi phiên dùng bản sao trong thư mục tạm. Trình chạy điều chỉnh ngày giao dịch gần đây theo ngày máy. Xem [hướng dẫn a–j và kết quả dự kiến](KiemThu/BoDuLieu/HuongDan.txt).

## Ba chỗ cần xem khi ôn

- **Trả rồi báo mất cùng ngày.** Xem `DungTruoc` trong `LichSuMuonTra.cpp`. Khi sắp lịch sử của cùng một cuốn, nếu hai lượt cùng ngày, lượt đã trả xong trong ngày phải đứng trước lượt báo mất. Thử mượn, trả, mượn lại rồi báo mất trong một ngày. Mở lại chương trình phải thấy hai lượt, cuốn đã thanh lý và thẻ bị khóa.
- **Mã cuốn dài.** Xem `InSachDangMuon` trong `MuonSach.cpp`. Hàm `InCot` chừa một ô trắng cuối cột nên cần độ dài mã cộng một. Thử cùng giữ cuốn số 100 và 1000 của một đầu sách. Chọn trả số 1000 rồi kiểm tra số 100 vẫn đang mượn.
- **Gộp thể loại.** Xem `InDauSachTheoTheLoai.cpp`. Dùng cùng hàm `SoSanhChuoi` khi nhận diện nhóm và khi lấy sách thuộc nhóm đó. Chuỗi “Tin hoc” và “TIN   HOC” in chung một nhóm, còn tên sách giữ thứ tự tăng dần. Tên thể loại lấy theo lần xuất hiện đầu tiên và bỏ khoảng trắng thừa.

Ba thay đổi có AI hỗ trợ. Các ca thử tự động đặt trong `KiemThu/ThongKe.cpp`, tách riêng với mã chạy của thư viện.

## Chạy lần đầu và kiểm tra ngày mượn

- Dev-C++ và `BienDich.bat` đều gọi `MoDuLieuBanDau`. Nếu chưa có cả file chính lẫn bản sao lưu, chương trình kiểm tra `DuLieu/DuLieuMau.txt` rồi tạo `DuLieu/ThuVien.txt`. Nếu đã có dữ liệu nhưng đọc lỗi, chương trình dừng và giữ nguyên các file.
- Nếu mất file chính và còn `ThuVien_BanTruoc.txt`, hãy kiểm tra nội dung bản sao trước khi sao chép thành `ThuVien.txt`. Bản này phản ánh lần mở thành công trước, có thể thiếu giao dịch mới nhất.
- Khi nhập lùi ngày, chương trình xét các cuốn độc giả còn giữ vào ngày đó. Mượn từ 01/09, trả 15/09 thì không được mượn thêm từ 08/09 đến hết 14/09. Ngày 15/09 được tính là trả trước, mượn sau. Khi đọc file, chương trình cũng kiểm tra từng ngày phát sinh lượt mượn. Xem `CoSachQuaHan7Ngay`, `KiemTraTungNgayMuon` và bài thử `KiemTraMuonLuiNgay`.
- Để thử lần chạy đầu, giải nén bản riêng chỉ có dữ liệu mẫu, mở `ThuVienDev.dev` và nhấn F11. Thêm một thẻ, thoát và mở lại để kiểm tra thẻ 106 vẫn còn. Mẫu có 100 độc giả và đã cấp tới mã 105.

## Ba lỗi đã sửa thêm và cách kiểm tra

- Trong `LichSuMuonTra.cpp`, `DungGioiHanMuon` xếp các lượt của một độc giả theo ngày mượn trong mảng con trỏ tạm. Mỗi khi gặp lượt mới, bỏ các cuốn đã trả rồi kiểm tra còn chỗ trong giới hạn 3 cuốn hay không. Thứ tự lịch sử gốc giữ nguyên. Nếu trả và mượn cùng ngày, nhóm tính trả trước. Hàm này chạy khi đọc từng độc giả và khi nhập lùi ngày mượn.
- Trong `01_HamTienIch.cpp`, `NgayGiaoDichHopLe` kiểm tra ngày có thật và không sau hôm nay theo đồng hồ máy. Khi đọc file, ngày trả 0/0/0 vẫn được dùng cho lượt đang mượn.
- Trong `NhapSach.cpp`, `ThemDauSach` lưu ISBN ở dạng 13 chữ số. Thử thêm `978-604-0000001` rồi thêm `9786040000001` để kiểm tra trùng.
- AI hỗ trợ nhóm sửa ba lỗi trên và thay các hàm thành viên của `string` bằng thao tác duyệt ký tự, gán, nối và truy cập theo chỉ số. `DoDaiChuoi` đếm số byte bằng vòng lặp. Các lệnh lấy nội dung luồng báo cáo như `out.str()` thuộc `ostringstream`.

## Chạy trên Windows

1. Mở thư mục này trên máy có clang++ hoặc g++ MinGW trong PATH, hỗ trợ C++11.
2. Chạy `BienDich.bat` để biên dịch và mở chương trình. Lần đầu, chương trình sao chép `DuLieu/DuLieuMau.txt` sang `DuLieu/ThuVien.txt` nếu chưa có file làm việc và bản sao lưu.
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

Chạy trong PowerShell tại thư mục này. Bài thử dùng mẫu 100, mẫu cũ `KiemThu/Mau_3.txt` và file tạm `kiemthu.tmp`.

```powershell
$files = (Get-ChildItem MaNguon/*.cpp -Exclude main.cpp).FullName
clang++ -std=c++11 -Wall -static $files KiemThu/ThongKe.cpp -o Test.exe
.\Test.exe
```

Hàm `KiemTraBaLoi` thử ba lỗi trên và xử lý chuỗi. Phần tiếp theo kiểm tra số lượt ban đầu, quá hạn, trả sai độc giả, trả đúng, mượn lại, từ chối mượn trùng, xem Top 10 nhiều lần và lưu rồi nạp lại. Cần thử trực tiếp bố cục console và các phím trên máy thi.
