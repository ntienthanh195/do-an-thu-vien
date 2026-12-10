> **Đường dẫn hiện hành từ 11/12/2026:** code nhóm ở [MaNguonUpdate](../MaNguonUpdate/README.md), dữ liệu ở [DuLieu](../DuLieu). Nội dung bên dưới giữ lịch sử phân công và các mốc cũ; xem [tiến độ hiện tại](../README.md) trước khi làm tiếp.

# Phân công code theo file trong MaNguon/

> Cập nhật 01/11/2026: giữ nguyên 9 file trong `MaNguon/` để nhóm tiếp tục công việc hiện tại. Bộ file theo chức năng được đặt riêng tại [`MaNguonUpdate/`](../MaNguonUpdate), chưa thay thế bộ cũ. Xem [phương án mới và đối chiếu file cũ → mới](PHAN_CONG_MANGUONUPDATE.md); chỉ chuyển khi cả nhóm thống nhất.

Cập nhật 02/10/2026 từ phân công của Thái, sau trao đổi với Thành. Chức năng a–j giữ theo [phân công chung](PHAN_CONG_DO_AN_THU_VIEN.md); hạn thực hiện theo [lịch nhóm](NHOM_CONG_VIEC_VA_MOC_PR.md). Đây là nhiệm vụ, chưa xác nhận code đã viết hoặc kiểm thử.

Các file đã tạo sẵn để mỗi người tự cài. Tên hàm dưới đây là đề xuất của Thái để trao đổi giao tiếp, chưa phải toàn bộ hàm đã tồn tại hay đặc tả đầu vào/đầu ra đã chốt. Muốn đổi tên/cách gọi dùng chung phải thống nhất trước. Đọc thêm [phân công dữ liệu](PHAN_CONG_DU_LIEU.md).

## Việc đầu tiên — hoàn thiện và đưa khai báo chung lên trước

1. **Thành và Thái ưu tiên hoàn thiện các kiểu dữ liệu, struct và hằng trạng thái theo phần được giao bên dưới**, đối chiếu đủ trường và đúng bốn cấu trúc của đề. Tấn cùng đọc để hiểu cách truy cập dữ liệu cho phần liệt kê/menu. Dùng bản khai báo nhóm và bản Thái đã gửi PR #5 làm cơ sở review, không bắt viết lại từ đầu.
2. **Ai chuẩn bị xong phần khai báo thì push nhánh riêng và gửi PR cho hai thành viên còn lại xem ngay**, không đợi viết xong hàm nghiệp vụ, đọc/ghi file hoặc giao diện. Phần còn nháp/thiếu phải ghi rõ; push chưa đồng nghĩa đã duyệt.
3. **Thành điều phối ghép bản đã thống nhất vào `MaNguon/00_KhaiBaoChung.h` qua PR vào main.** Khi tiếp tục PR #5, cần thống nhất đích file theo đường dẫn mới này. Cả nhóm kiểm tra header dùng chung biên dịch được trong môi trường đã thống nhất và tránh lỗi nạp lặp; kiểm tra đó chỉ xác nhận phần khai báo, chưa chứng minh chức năng chạy đúng. Sau khi ghép, cả ba cập nhật main và dùng cùng bản, không sửa nhiều bản struct song song.
4. **Sau khi chốt kiểu dữ liệu chung, Thành và Thái chốt định dạng file rồi chuẩn bị bộ mẫu nhỏ cùng phần đọc tối thiểu**, tiếp đến bộ dài để thử chức năng. Đây là bước đầu của mốc nền chung đến 04/10/2026, không thay lịch đã thống nhất.

Mốc khai báo đầu tiên tập trung vào kiểu dữ liệu và hằng chung; không phải chờ thiết kế hết prototype của toàn bộ chương trình mới được bàn giao. Các khai báo hàm bổ sung dần khi người viết và bên gọi thống nhất giao tiếp. Trong lúc chờ review, mỗi người vẫn có thể đọc đề, phác màn hình và làm phần độc lập.

## 00_KhaiBaoChung.h

- Chủ sở hữu chính: Thành (điều phối)
- Người góp: Cả ba người
- Nội dung cụ thể:
  - Hằng số
  - Structs do Thái phụ trách: NgayThang, CuonSach, DauSach, DanhSachDauSach
  - Structs do Thành phụ trách: MuonTra, DocGia, NutDocGia, CayDocGia, ThuVien
  - Toàn bộ khai báo prototype hàm
- Ghi chú phối hợp:
  - Mỗi người tự viết prototype cho các hàm do mình cài đặt, sau đó Thành ghép lại thành một bản duy nhất.
  - Mọi thay đổi về struct hoặc hằng số phải thống nhất cả nhóm trước.
  - File này chỉ chứa khai báo, không chứa thân hàm (ngoại trừ hàm constructor inline ngắn).

## 01_HamTienIch.cpp

- Chủ sở hữu chính: Chia theo miền
- Người góp: —
- Nội dung cụ thể:
  - Thành: Nhóm xử lý ngày tháng từ NamNhuan → QuaHan7Ngay: kiểm tra ngày hợp lệ và tính thời gian phục vụ mượn–trả/quá hạn. Đồng thời phụ trách HopLePhai, HopLeTrangThaiThe, HopLeTrangThaiMuonTra.
  - Thái: Nhóm xử lý chuỗi LaChuoiRong, ChuanHoaChuoi và HopLeTrangThaiSach.
- Ghi chú phối hợp:
  - Tuân thủ quy tắc ngày 27/09: Thái dùng phần tính ngày của Thành cho chức năng (i), tuyệt đối không tự viết một cách tính khác.
  - Thành và Thái thống nhất cách hàm tiện ích trả kết quả/báo dữ liệu không hợp lệ và tách trách nhiệm xử lý với hiển thị. Không mặc định cout hoặc throw là lỗi; chỉ kết luận lỗi trên bản code cụ thể đã đọc.

## 02_XuLyDauSach.cpp

- Chủ sở hữu chính: Thái
- Người góp: Tấn
- Nội dung cụ thể:
  - Thái: Cài đặt HopLeDauSach, TrungISBN, TimViTriChenTheoTen, ThemDauSach, TimDauSachTheoISBN, TimDauSachTheoTen, InDanhSachDauSach, HuyDanhSachDauSach và màn hình (c), (e).
  - Tấn: Cài đặt InDauSachTheoTheLoai và màn hình (d) (tự thực hiện nhóm thể loại, sắp xếp thứ tự, phân trang — không nhận dữ liệu đã qua xử lý sẵn).
- Ghi chú phối hợp:
  - Tấn gọi dữ liệu thông qua các hàm truy cập của Thái bằng tham chiếu const, không được sửa đổi thứ tự lưu trữ bắt buộc.

## 03_XuLyCuonSach.cpp

- Chủ sở hữu chính: Thái
- Người góp: —
- Nội dung cụ thể:
  - Các hàm: HopLeCuonSach, TrungMaSachTrongDauSach, TrungMaSachToanCuc, ThemCuonSach, TimCuonSachTrongDauSach, TimCuonSachToanCuc, SinhMaSachTuDong, HuyDanhMucCuonSach.
  - Hàm hỗ trợ: LayTenDauSachTheoMaCuon (phục vụ chức năng (h) và (f) — có mục đích rõ ràng, không thêm nghiệp vụ).
- Ghi chú phối hợp:
  - Thái bàn giao cơ chế tra cứu cho Thành (cho chức năng f/g) và Tấn (cho chức năng h) sớm để hai người ghép phần phụ thuộc; Thành và Tấn vẫn có thể làm phần độc lập trong lúc chờ.

## 04_XuLyDocGia.cpp

- Chủ sở hữu chính: Thành
- Người góp: Tấn
- Nội dung cụ thể:
  - Thành: TrungMaThe, SinhMaTheTiepTheo, ThemDocGia, TimDocGia, HieuChinhDocGia, XoaDocGia (chỉ cài đặt xóa sau khi làm rõ điều kiện liên quan đến lịch sử), HuyCayDocGia, DuyetInorder và màn hình (a).
  - Tấn: InDocGiaTheoMa, InDocGiaTheoTenHo và màn hình (b) (gồm 2 lựa chọn; dùng danh sách tạm, không làm xáo trộn BST theo mã).
- Ghi chú phối hợp:
  - Tấn không sửa đổi dữ liệu nghiệp vụ trong các chức năng chỉ có thao tác xem.

## 05_XuLyMuonTra.cpp

- Chủ sở hữu chính: Thành
- Người góp: Tấn
- Nội dung cụ thể:
  - Thành: ThemMuonTra, TimMuonDangMuonTheoMa, DemSoSachDangMuon, CoSachQuaHan7Ngay, TraSach (ở mức bản ghi), DanhDauMatSach, HuyDanhSachMuonTra.
  - Tấn: LietKeSachDangMuon và màn hình (h).
- Ghi chú phối hợp:
  - Màn hình (f) của Thành sẽ gọi lại hàm LietKeSachDangMuon của Tấn — không viết hai bản liệt kê song song.

## 06_NghiepVuTongHop.cpp

- Chủ sở hữu chính: Thành + Thái
- Người góp: —
- Nội dung cụ thể:
  - Thành: MuonSach, TraSach ở mức ThuVien (chịu trách nhiệm bảo đảm tính nhất quán toàn nghiệp vụ) và màn hình (f), (g).
  - Thái: InDocGiaQuaHan (i), InTop10SachDuocMuonNhieuNhat (j) và màn hình (i), (j).
- Ghi chú phối hợp:
  - Chức năng (i) và (j) chỉ được đọc dữ liệu nghiệp vụ. Các quy tắc về top-10/quá hạn nếu chưa chốt thì giữ câu hỏi mở trong file TaiLieu/CauHoiHoiThay.md.

## 07_LuuDocFile.cpp

- Chủ sở hữu chính: Thái + Thành
- Người góp: Tấn (dữ liệu mẫu)
- Nội dung cụ thể:
  - Thái: Ghi/đọc đầu sách + cuốn sách (dựng lại liên kết danh mục sách).
  - Thành: Ghi/đọc độc giả + lịch sử (bảo đảm giữ quy tắc cấp mã thẻ qua các lần chạy), LuuFile/DocFile ở mức ThuVien.
  - Backup (sao lưu dữ liệu): tùy chọn làm sau khi đọc/ghi cơ bản và kiểm thử lưu–mở lại đã ổn; không phải nhiệm vụ bắt buộc hiện tại của Thành. Nếu triển khai, cả nhóm thống nhất phạm vi dữ liệu, thời điểm sao lưu và người phụ trách trước.
  - Tấn: Không phụ trách cài hàm ghi/đọc file; hỗ trợ chuẩn bị mẫu, đối chiếu định dạng và chạy thử theo phân công dữ liệu.
- Ghi chú phối hợp:
  - Nghiêm cấm ghi địa chỉ con trỏ hoặc dump nhị phân struct chứa string hoặc con trỏ.

## 08_ChuongTrinhChinh.cpp

- Chủ sở hữu chính: Tấn (menu) + Thành (luồng chính)
- Người góp: —
- Nội dung cụ thể:
  - Tấn: Tự làm menu chính, điều hướng theo quy ước nhóm và helper hiển thị cơ bản (tiêu đề, đường kẻ, thông báo, căn cột); thử bảng/phân trang ở màn hình mình phụ trách trước khi đưa thành phần phù hợp ra dùng chung.
  - Thành và Thái: Cùng Tấn chốt cách dùng helper; chia người phụ trách cụ thể cho phần xử lý phím ↑/↓, Enter, Esc và bảng/phân trang dùng chung khi vượt phần cơ bản. Hỗ trợ giải thích, review và tự cài phần được chia; không mặc định giao toàn bộ console chung cho Tấn. Mỗi người vẫn tự làm màn hình chức năng của mình.
  - Thành: Hàm main() tạo một đối tượng ThuVien duy nhất, nạp dữ liệu đầu chương trình, xử lý lưu/thoát, kết nối menu với các hàm chức năng.
