<a name="muc-luc" id="muc-luc"></a>

# Ôn vấn đáp đồ án Thư viện · Đề 3

Bắt đầu ở **[câu 71](#cau-71)** để theo chương trình từ `main`. Nếu đã quen code, chọn thẳng chức năng a–j trong mục lục. Thử trả lời bằng lời của mình trước khi mở phần **Hỏi tiếp và đối chiếu code**.

[Đề gốc](LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/NGUYEN_VAN_DE_3_THU_VIEN.txt) · [Mã nguồn nhóm](../04_CodeCuoiCung/MaNguon) · [Mẫu 100](../04_CodeCuoiCung/DuLieu/DuLieuMau.txt) · [Mẫu 1.000](../04_CodeCuoiCung/KiemThu/BoDuLieu/Mau_1000.txt) · [Tra theo file](#tra-file)

**Ôn nhanh trong 20 phút**

[03](#cau-03) → [06](#cau-06) → [21](#cau-21) → [26](#cau-26) → [33](#cau-33) → [34](#cau-34) → [37](#cau-37)

Theo một lượt làm việc của thủ thư, từ nhận diện độc giả đến xử lý khi lưu thất bại. Dành khoảng hai phút mỗi câu, rồi quay lại bước còn vướng.

**Hiểu luồng dữ liệu từ đầu**

[71](#cau-71) → [73](#cau-73) → [03](#cau-03) → [74](#cau-74) → [75](#cau-75) → [86](#cau-86) → [81](#cau-81) → [21](#cau-21) → [101](#cau-101) → [33](#cau-33) → [111](#cau-111) → [05](#cau-05)

Vẽ nơi lưu thẻ và sách, theo dõi một lượt mượn rồi đối chiếu kết quả trên báo cáo và trong file.

## Mục lục theo chức năng

Bộ ôn giữ đủ **140 mã câu**. Có **129 câu chính**, 5 câu hỏi thêm đi cùng tình huống liên quan và 6 câu mở rộng ở cuối. Số câu giữ nguyên để cả nhóm tra lại ghi chú cũ.

| Phần ôn | Chọn câu |
|---|---|
| [Khởi động và bốn cấu trúc](#muc-bat-dau) | [71](#cau-71) · [01](#cau-01) · [02](#cau-02) · [73](#cau-73) · [41](#cau-41) · [74](#cau-74) · [75](#cau-75) · [05](#cau-05) · [45](#cau-45) |
| [a · Quản lý thẻ độc giả](#muc-a) | [06](#cau-06) · [59](#cau-59) · [16](#cau-16) · [77](#cau-77) · [78](#cau-78) · [10](#cau-10) · [58](#cau-58) · [80](#cau-80) · [49](#cau-49) · [48](#cau-48) |
| [a · Cây AVL](#muc-avl) | [43](#cau-43) · [07](#cau-07) · [46](#cau-46) · [47](#cau-47) · [44](#cau-44) · [79](#cau-79) · [08](#cau-08) · [09](#cau-09) · [50](#cau-50) · [61](#cau-61) |
| [b · In danh sách độc giả](#muc-b) | [81](#cau-81) · [82](#cau-82) · [83](#cau-83) · [31](#cau-31) · [53](#cau-53) · [84](#cau-84) · [85](#cau-85) · [40](#cau-40) |
| [c · Nhập đầu sách và cuốn sách](#muc-c) | [86](#cau-86) · [62](#cau-62) · [11](#cau-11) · [51](#cau-51) · [42](#cau-42) · [12](#cau-12) · [87](#cau-87) · [88](#cau-88) · [14](#cau-14) · [15](#cau-15) · [13](#cau-13) · [89](#cau-89) · [90](#cau-90) |
| [d · In theo thể loại](#muc-d) | [91](#cau-91) · [32](#cau-32) · [92](#cau-92) |
| [e · Tìm kiếm sách](#muc-e) | [18](#cau-18) · [52](#cau-52) · [93](#cau-93) · [20](#cau-20) · [94](#cau-94) · [95](#cau-95) · [17](#cau-17) · [19](#cau-19) |
| [f · Mượn sách](#muc-f) | [21](#cau-21) · [22](#cau-22) · [96](#cau-96) · [98](#cau-98) · [23](#cau-23) · [54](#cau-54) · [24](#cau-24) · [63](#cau-63) · [25](#cau-25) · [99](#cau-99) · [100](#cau-100) · [38](#cau-38) · [39](#cau-39) |
| [g · Trả sách và báo mất](#muc-g) | [28](#cau-28) · [101](#cau-101) · [26](#cau-26) · [103](#cau-103) · [27](#cau-27) · [102](#cau-102) · [104](#cau-104) · [29](#cau-29) |
| [h · Sách đang mượn](#muc-h) | [03](#cau-03) · [30](#cau-30) · [105](#cau-105) · [55](#cau-55) |
| [i · Độc giả quá hạn](#muc-i) | [33](#cau-33) · [106](#cau-106) · [108](#cau-108) · [109](#cau-109) · [110](#cau-110) |
| [j · Top 10 sách](#muc-j) | [111](#cau-111) · [34](#cau-34) · [115](#cau-115) · [35](#cau-35) · [112](#cau-112) · [113](#cau-113) |
| [Đọc, ghi và phục hồi dữ liệu](#muc-luu-doc) | [04](#cau-04) · [116](#cau-116) · [117](#cau-117) · [118](#cau-118) · [119](#cau-119) · [36](#cau-36) · [37](#cau-37) · [64](#cau-64) · [120](#cau-120) |
| [Giao diện và phân trang](#muc-giao-dien) | [56](#cau-56) · [57](#cau-57) · [60](#cau-60) · [121](#cau-121) · [122](#cau-122) · [123](#cau-123) · [124](#cau-124) · [125](#cau-125) |
| [Kiểm thử với 12 mẫu lỗi](#muc-thu-loi) | [126](#cau-126) · [127](#cau-127) · [128](#cau-128) · [129](#cau-129) · [130](#cau-130) |
| [Luyện sửa trên bản sao](#muc-sua-thu) | [131](#cau-131) · [132](#cau-132) · [133](#cau-133) · [134](#cau-134) · [135](#cau-135) |
| [Bảo vệ toàn bộ đồ án](#muc-tong-hop) | [136](#cau-136) · [137](#cau-137) · [138](#cau-138) · [139](#cau-139) · [140](#cau-140) |
| [Phụ lục · Sáu tình huống ngoài đề](#muc-mo-rong) | [65](#cau-65) · [66](#cau-66) · [67](#cau-67) · [68](#cau-68) · [69](#cau-69) · [70](#cau-70) |

**Các cặp ôn chung** · [05](#cau-05) + [72](#cau-72) · [16](#cau-16) + [76](#cau-76) · [22](#cau-22) + [97](#cau-97) · [27](#cau-27) + [107](#cau-107) · [34](#cau-34) + [114](#cau-114). Hai tình huống **Thử thêm** nằm ở câu [08](#cau-08) và [111](#cau-111).

**Dữ liệu khi thực hành.** Dùng mẫu 100 tại ngày **22/12/2026**, riêng câu [13](#cau-13) và [19](#cau-19) dùng mẫu 1.000. Mỗi câu bắt đầu lại từ dữ liệu gốc, trừ khi đã cho tình huống riêng. Các ngày thiếu năm thuộc năm 2026. Nếu chạy bản dời ngày, giữ nguyên khoảng cách giữa các mốc. Chỉ thử sửa trên bản sao.

**Cách ôn nhóm.** Một người đọc câu hỏi. Người kia dự đoán kết quả, vẽ trạng thái trước và sau, rồi mở liên kết để chỉ ra hàm quyết định kết quả. Đổi một điều kiện để thử lại trước khi đổi vai. Khi nói về hiệu năng, nêu rõ đang đếm thẻ, đầu sách, cuốn sách hay lượt mượn.

Các ký hiệu A, B, X, Y thay cho dữ liệu hợp lệ. Liên kết hàm dẫn đến đúng dòng của [bản 5a77799](https://github.com/ntienthanh195/do-an-thu-vien/tree/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon). Khi nhóm đổi code, hãy tra lại theo tên hàm.

---

<a name="muc-bat-dau" id="muc-bat-dau"></a>

## Khởi động và bốn cấu trúc

Theo dữ liệu từ lúc mở chương trình đến khi giải phóng bộ nhớ.

<a name="cau-71" id="cau-71"></a>

### Câu 71 · Từ main đến đúng hai kho dữ liệu

Vừa vào `main`, hãy vẽ các biến đang giữ kho sách và cây độc giả. Một bạn thấy khai báo `ThuVien` nên cho rằng toàn chương trình chỉ truyền một đối tượng này. Em kiểm chứng nhận xét đó ở hai lời gọi nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu một màn hình tự tạo một cây rỗng khác rồi thêm thẻ thành công, lúc quay lại Tổng quan và khi lưu cuối phiên em sẽ thấy gì? Xác định biến sống qua cả phiên.

- [`main`][src-main] · main.cpp, dòng 4
- [`ThuVien`][src-ThuVien] · 00_KhaiBaoChung.h, dòng 140
- [`DanhSachDauSach`][src-DanhSachDauSach] · 00_KhaiBaoChung.h, dòng 72
- [`CayDocGia`][src-CayDocGia] · 00_KhaiBaoChung.h, dòng 130
- [`MenuChinh`][src-MenuChinh] · Menu.cpp, dòng 136

</details>

[Hiểu từ đầu → câu 73](#cau-73)

<a name="cau-01" id="cau-01"></a>

### Câu 01 · Mở lần đầu

Vừa tải bản sạch, thư mục `DuLieu` chỉ có `DuLieuMau.txt`. Từ khi bấm F11 đến lúc hiện bốn con số ở Tổng quan, em đi qua những hàm nào? Lúc nào chương trình có đủ dữ liệu để tính mỗi số?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu có sẵn ThuVien.txt gồm ba dòng đều bằng 0, màn hình sẽ khác thế nào?

- [`main`][src-main] · main.cpp, dòng 4
- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368
- [`VeTongQuan`][src-VeTongQuan] · Menu.cpp, dòng 97

</details>

<a name="cau-02" id="cau-02"></a>

### Câu 02 · Hai lần mở, hai kết quả

Hai máy chạy cùng file .exe. Máy A có ThuVien.txt hợp lệ. Máy B thiếu file này nhưng còn ThuVien_BanTruoc.txt. Cả hai đều có mẫu 100. Em dự đoán từng máy sẽ làm gì và file nào còn nguyên?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Ở máy B, nếu file chính tồn tại nhưng bị cắt mất dòng cuối thì sao?

- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368
- [`DocFile`][src-DocFile] · LuuDocFile.cpp, dòng 348
- [`main`][src-main] · main.cpp, dòng 4

</details>

<a name="cau-73" id="cau-73"></a>

### Câu 73 · Dấu chấm, mũi tên và dấu sao

Khi thẻ 12 được tìm thấy nhưng chưa mượn lần nào, hãy ghi kiểu và ý nghĩa của `p`, `*p`, `p->thongTin` và `p->thongTin.dsMuonTra`. Đến đâu thì không được đi tiếp?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

So với trường hợp không có thẻ 12, điều kiện dừng khác ở đâu? Khi truyền `*p` cho hàm nối lịch sử, hãy chỉ đối tượng nào thực sự bị sửa.

- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7
- [`NutDocGia`][src-NutDocGia] · 00_KhaiBaoChung.h, dòng 120
- [`DocGia`][src-DocGia] · 00_KhaiBaoChung.h, dòng 105
- [`MuonTra`][src-MuonTra] · 00_KhaiBaoChung.h, dòng 93
- [`them_lich_su`][src-them_lich_su] · LichSuMuonTra.cpp, dòng 6

</details>

[Hiểu từ đầu → câu 03](#cau-03)

<a name="cau-41" id="cau-41"></a>

### Câu 41 · Mảng vừa khởi tạo

Ngay sau khi tạo một `DanhSachDauSach`, em muốn xem cuốn đầu tiên của đầu sách thứ nhất. Vẽ trạng thái của `soLuong`, ô `ds[0]` và vị trí mà `dms` sẽ nằm. Đến bước nào việc đọc mã cuốn mới an toàn?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

So sánh ba thời điểm sau khi tạo kho, sau khi thêm đầu sách và sau khi thêm cuốn. Chi phí khởi tạo có phụ thuộc số sách đang có trong file không?

- [`DanhSachDauSach`][src-DanhSachDauSach] · 00_KhaiBaoChung.h, dòng 72
- [`DauSach`][src-DauSach] · 00_KhaiBaoChung.h, dòng 51
- [`CuonSach`][src-CuonSach] · 00_KhaiBaoChung.h, dòng 40
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`ThemCuonSachCoMa`][src-ThemCuonSachCoMa] · CuonSach.cpp, dòng 91

</details>

<a name="cau-74" id="cau-74"></a>

### Câu 74 · Năm con số trên cùng màn hình

Kho thử có 12 đầu sách. Mỗi đầu có hai cuốn trên kệ, một đang mượn và một đã thanh lý. Có 12 độc giả, mỗi người giữ đúng một cuốn. Dự đoán bốn ô Tổng quan, cột Trên kệ của dòng đầu và số dòng đầu sách nhìn thấy.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Chỉ thanh lý thêm một cuốn đang trên kệ thuộc đầu sách thứ 12. Đại lượng nào đổi dù chưa chắc nhìn thấy trên màn hình? Nêu nguồn dùng để tính từng số.

- [`VeTongQuan`][src-VeTongQuan] · Menu.cpp, dòng 97
- [`DemCuonToanThuVien`][src-DemCuonToanThuVien] · Menu.cpp, dòng 12
- [`DemDocGia`][src-DemDocGia] · Top10Sach.cpp, dòng 14
- [`VeOSoLieu`][src-VeOSoLieu] · Menu.cpp, dòng 30
- [`VeBangDauSach`][src-VeBangDauSach] · Menu.cpp, dòng 71
- [`VeDongDauSach`][src-VeDongDauSach] · Menu.cpp, dòng 42

</details>

[Hiểu từ đầu → câu 75](#cau-75)

<a name="cau-75" id="cau-75"></a>

### Câu 75 · Ba số 0 ở ba vị trí

Ở đầu phiên, thẻ của An có trạng thái 0, cuốn X có trạng thái 0, một dòng mượn X trong lịch sử An cũng là 0. Nếu ba giá trị đến từ cùng một file, hãy giải mã chúng và xác định cặp dữ liệu nào cần đối chiếu.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đổi riêng trạng thái cuốn thành 1. Có thể kết luận file sai chỉ vì thẻ bị khóa không? So sánh nơi kiểm tra miền giá trị và nơi so khớp giữa các cấu trúc.

- [`DocGia`][src-DocGia] · 00_KhaiBaoChung.h, dòng 105
- [`CuonSach`][src-CuonSach] · 00_KhaiBaoChung.h, dòng 40
- [`MuonTra`][src-MuonTra] · 00_KhaiBaoChung.h, dòng 93
- [`HopLeTrangThaiThe`][src-HopLeTrangThaiThe] · 01_HamTienIch.cpp, dòng 63
- [`HopLeTrangThaiSach`][src-HopLeTrangThaiSach] · 01_HamTienIch.cpp, dòng 53
- [`HopLeTrangThaiMuonTra`][src-HopLeTrangThaiMuonTra] · 01_HamTienIch.cpp, dòng 58
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

[Hiểu từ đầu → câu 86](#cau-86)

<a name="cau-05" id="cau-05"></a>

### Câu 05 · Dữ liệu nào phải lưu?

Thêm một thẻ, cho mượn một cuốn rồi thoát. Xét mã thẻ đã cấp gần nhất, chiều cao nút AVL và tổng lượt mượn của đầu sách. Giá trị nào được ghi trực tiếp vào file? Khi mở lại, giá trị nào phải tính lại và dựa vào đâu?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ còn danh sách những người đang có thẻ, em có chứng minh được mã nào chưa từng cấp không?

- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202
- [`GhiDocGia`][src-GhiDocGia] · LuuDocFile.cpp, dòng 194
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`SinhMaTheTiepTheo`][src-SinhMaTheTiepTheo] · QuanLyDocGia.cpp, dòng 464

</details>

<a name="cau-72" id="cau-72"></a>

#### Hỏi thêm · Câu 72 · Mỗi trường phục vụ việc gì?

Mỗi trường `height`, `maTheDaCap` và `soLuotMuon` hỗ trợ thao tác nào? Với từng trường, nêu một thao tác mà nếu quên cập nhật trường đó thì dữ liệu trong bộ nhớ sẽ sai.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Một bạn muốn giữ một giá trị `height` duy nhất trong `CayDocGia`. Khi chèn sâu vào nhánh trái, hàm `CanBangLai` cần biết chiều cao ở những đâu? Dùng một cây cụ thể để giải thích phần công việc phát sinh nếu bỏ chiều cao ở từng nút.

- [`NutDocGia`][src-NutDocGia] · 00_KhaiBaoChung.h, dòng 120
- [`CayDocGia`][src-CayDocGia] · 00_KhaiBaoChung.h, dòng 130
- [`DauSach`][src-DauSach] · 00_KhaiBaoChung.h, dòng 51
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`CanBangLai`][src-CanBangLai] · QuanLyDocGia.cpp, dòng 231
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202

</details>

[Xong lượt hiểu từ đầu · về mục lục](#muc-luc)

<a name="cau-45" id="cau-45"></a>

### Câu 45 · Thoát khi vẫn còn sách ở ngoài

Cây có gốc 20, hai con 10 và 30. Thẻ 10 có hai lượt đã trả, thẻ 20 có một lượt đang mượn. Hãy lần theo thứ tự giải phóng các nút lịch sử và nút cây khi thoát bình thường.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu kho sách được hủy trước cây độc giả, bước nào còn cần đọc một cuốn sách thật? Độ sâu đệ quy phụ thuộc vào chiều cao cây hay độ dài lịch sử?

- [`main`][src-main] · main.cpp, dòng 4
- [`HuyDanhSachDauSach`][src-HuyDanhSachDauSach] · NhapSach.cpp, dòng 124
- [`Huydocgia`][src-Huydocgia] · QuanLyDocGia.cpp, dòng 391
- [`HuyDanhSachMuonTra`][src-HuyDanhSachMuonTra] · LichSuMuonTra.cpp, dòng 101
- [`MuonTra`][src-MuonTra] · 00_KhaiBaoChung.h, dòng 93

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → a · Quản lý thẻ độc giả](#muc-a)

---

<a name="muc-a" id="muc-a"></a>

## a · Quản lý thẻ độc giả

Cấp mã, tìm đúng người, hiệu chỉnh và xét điều kiện xóa thẻ.

<a name="cau-06" id="cau-06"></a>

### Câu 06 · Mã thẻ sau khi xóa

Trong mẫu 100, hãy đọc dòng đầu và tìm mã lớn nhất đang có. Thêm một độc giả, xóa ngay thẻ vừa tạo, lưu thành công rồi mở lại và thêm người nữa. Dự đoán hai mã được cấp.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu thay cách cấp mã bằng lấy nút ngoài cùng bên phải rồi cộng một, thao tác nào sẽ cho thấy khác biệt?

- [`ManHinhThemDocGia`][src-ManHinhThemDocGia] · QuanLyDocGia.cpp, dòng 542
- [`MaTheLonNhat`][src-MaTheLonNhat] · QuanLyDocGia.cpp, dòng 450
- [`SinhMaTheTiepTheo`][src-SinhMaTheTiepTheo] · QuanLyDocGia.cpp, dòng 464
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202

</details>

[Ôn nhanh → câu 21](#cau-21)

<a name="cau-59" id="cau-59"></a>

### Câu 59 · Một mã, nhiều cách gõ

Cho hàm chuyển chuỗi thành số nhận lần lượt `007`, `7`, `0000000007`, `-7` và `7x`. Nếu thẻ 7 tồn tại, đầu vào nào qua được bước chuyển để tìm đúng thẻ? Phân biệt kết quả trả về với giá trị còn lại trong biến số.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Ở màn hình cấp thẻ, xét hai lần tạo liên tiếp khi mã cuối là 999999998. Đâu là giới hạn do chương trình đặt và đâu là giới hạn của kiểu dữ liệu?

- [`ChuoiThanhSo`][src-ChuoiThanhSo] · 01_HamTienIch.cpp, dòng 271
- [`NhapMaTheTimDocGia`][src-NhapMaTheTimDocGia] · QuanLyDocGia.cpp, dòng 490
- [`ManHinhThemDocGia`][src-ManHinhThemDocGia] · QuanLyDocGia.cpp, dòng 542
- [`SinhMaTheTiepTheo`][src-SinhMaTheTiepTheo] · QuanLyDocGia.cpp, dòng 464

</details>

<a name="cau-16" id="cau-16"></a>

### Câu 16 · Hai độc giả trùng họ tên

Gõ Nguyen Van An trong ô tìm độc giả. Mẫu có thẻ 1 và 9 cùng họ tên. Nếu bấm Enter ngay, chọn dòng rồi Enter hoặc bấm Tab trước, chương trình dùng giá trị nào để tìm nút?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Hai dòng cùng tên hiện những cột nào? Chỉ biết tên, thủ thư còn cần hỏi gì trước khi chọn thẻ?

- [`GoiYDocGia`][src-GoiYDocGia] · GiaoDien.cpp, dòng 397
- [`XuLyPhimGoiY`][src-XuLyPhimGoiY] · GiaoDien.cpp, dòng 635
- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676
- [`NhapMaTheTimDocGia`][src-NhapMaTheTimDocGia] · QuanLyDocGia.cpp, dòng 490

</details>

<a name="cau-76" id="cau-76"></a>

#### Hỏi thêm · Câu 76 · Cùng tên nhưng khác thẻ

Hai người trùng cả họ, tên và phái lần lượt đăng ký. Cả hai lần nhập đều hợp lệ và còn mã để cấp. Chương trình kiểm tra điều gì trước khi thêm từng người vào cây? Khi tra cứu bằng mã, em kiểm chứng bằng cách nào rằng mình đã tìm đúng nút?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu một người đăng ký hai lần, những trường dữ liệu hiện có có đủ để phân biệt tình huống này với hai người trùng tên không?

- [`ManHinhQuanLyDocGia`][src-ManHinhQuanLyDocGia] · QuanLyDocGia.cpp, dòng 617
- [`ManHinhThemDocGia`][src-ManHinhThemDocGia] · QuanLyDocGia.cpp, dòng 542
- [`SinhMaTheTiepTheo`][src-SinhMaTheTiepTheo] · QuanLyDocGia.cpp, dòng 464
- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7
- [`GoiYDocGia`][src-GoiYDocGia] · GiaoDien.cpp, dòng 397

</details>

<a name="cau-77" id="cau-77"></a>

### Câu 77 · Từ bàn phím và từ file

Phiếu nhập có họ `  nGUYEN   vAN`, tên `aN`, phái `nU`. So sánh nhập bằng màn hình với đọc nguyên ba chuỗi ấy từ một dòng file hợp lệ về các phần khác. Hãy ghi giá trị sau mỗi bước xử lý.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thay phái trong file thành `Nu` và giữ nguyên họ tên. Hàm nào chỉ kiểm tra, hàm nào làm thay đổi chữ? Vì sao kết quả hiển thị có thể khác dù đều đọc được?

- [`NhapHoTenPhai`][src-NhapHoTenPhai] · QuanLyDocGia.cpp, dòng 514
- [`ChuanHoaTen`][src-ChuanHoaTen] · 01_HamTienIch.cpp, dòng 244
- [`ChuanHoaChuoi`][src-ChuanHoaChuoi] · 01_HamTienIch.cpp, dòng 230
- [`HopLePhaiDocGia`][src-HopLePhaiDocGia] · 01_HamTienIch.cpp, dòng 47
- [`SoSanhBang`][src-SoSanhBang] · 01_HamTienIch.cpp, dòng 35
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66

</details>

<a name="cau-78" id="cau-78"></a>

### Câu 78 · Sửa thẻ với một trường sai

Thẻ 17 đang hoạt động và có lịch sử. Gọi trực tiếp hàm hiệu chỉnh với họ và tên mới hợp lệ, phái hợp lệ nhưng trạng thái 2. Dự đoán từng trường còn lại sau lời gọi và vị trí thẻ trên cây.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Làm lại với trạng thái hợp lệ. Hai cách in danh sách phản ánh thay đổi khác nhau ra sao? Nếu cho phép sửa luôn mã thẻ tại chỗ, hãy dựng một cây ba nút có thể tìm sai.

- [`HieuChinhDocGia`][src-HieuChinhDocGia] · QuanLyDocGia.cpp, dòng 416
- [`HopLeTrangThaiThe`][src-HopLeTrangThaiThe] · 01_HamTienIch.cpp, dòng 63
- [`InDocGiaTheoTen`][src-InDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 97
- [`InDocGiaTheoMaThe`][src-InDocGiaTheoMaThe] · InDanhSachDocGia.cpp, dòng 4
- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7

</details>

<a name="cau-10" id="cau-10"></a>

### Câu 10 · Sửa rồi hủy

Thẻ 3 có lịch sử. Thủ thư sửa họ và tên nhưng bấm Esc ở bước chọn trạng thái. Vẽ biến tạm và nút trong cây trước và sau khi hủy. Phần nào được chép riêng, phần nào có cùng địa chỉ?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu người viết thêm thao tác sửa trực tiếp một lượt mượn qua bản tạm trước khi nhấn Esc thì điều gì có thể xảy ra?

- [`ManHinhHieuChinhDocGia`][src-ManHinhHieuChinhDocGia] · QuanLyDocGia.cpp, dòng 562
- [`HieuChinhDocGia`][src-HieuChinhDocGia] · QuanLyDocGia.cpp, dòng 416

</details>

<a name="cau-58" id="cau-58"></a>

### Câu 58 · Thẻ đang khóa nhưng màn hình nói gì?

Giả sử chỉ đảo thứ tự hai nhãn trạng thái trong hộp hiệu chỉnh thẻ. Mở một thẻ đang khóa và nhấn Enter mà không đổi lựa chọn. So sánh nhãn nhìn thấy, giá trị lưu vào cây và quyền mượn sau đó. Giả sử thẻ đáp ứng mọi điều kiện khác.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu người dùng chủ động chọn dòng ghi Khóa thẻ trong bản giả định, điều gì xảy ra? Em sẽ phát hiện sai lệch bằng hai ca thử nào?

- [`ManHinhHieuChinhDocGia`][src-ManHinhHieuChinhDocGia] · QuanLyDocGia.cpp, dòng 562
- [`ChonMenu`][src-ChonMenu] · GiaoDien.cpp, dòng 333
- [`HieuChinhDocGia`][src-HieuChinhDocGia] · QuanLyDocGia.cpp, dòng 416
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25

</details>

<a name="cau-80" id="cau-80"></a>

### Câu 80 · Nhấn xóa rồi đổi ý

Chọn một thẻ chưa từng mượn. Ở bước xác nhận lần lượt nhấn Enter, phím K rồi quay lại tìm cùng mã. Lặp lại nhưng lần này nhấn C. Lập bảng những lúc tìm thẻ, xóa nút và lưu file.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao màn hình giữ lại một số nguyên trước khi gọi xóa? Sau khi xóa thành công, dùng con trỏ tìm được ban đầu để in thông báo có còn an toàn không?

- [`ManHinhXoaDocGia`][src-ManHinhXoaDocGia] · QuanLyDocGia.cpp, dòng 591
- [`InThongTinDocGia`][src-InThongTinDocGia] · QuanLyDocGia.cpp, dòng 470
- [`XacNhan`][src-XacNhan] · GiaoDien.cpp, dòng 288
- [`XoaDocGia`][src-XoaDocGia] · QuanLyDocGia.cpp, dòng 371
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408

</details>

<a name="cau-49" id="cau-49"></a>

### Câu 49 · Trả hết rồi xin xóa thẻ

Hai thẻ đều đang giữ 0 cuốn. Thẻ A chưa mượn lần nào, thẻ B đã mượn và trả 12 lần. Thử xóa lần lượt cả hai. Kết quả có giống nhau không? Giải thích từ dữ liệu còn tồn tại.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ cần ngăn B mượn tiếp, thủ thư có lựa chọn nào? Giả sử xóa cả lịch sử B, báo cáo nào có thể đổi sau khi mở lại? Phần nào là lựa chọn của nhóm?

- [`XoaDocGia`][src-XoaDocGia] · QuanLyDocGia.cpp, dòng 371
- [`Dem_so_sach_dang_muon`][src-Dem_so_sach_dang_muon] · LichSuMuonTra.cpp, dòng 29
- [`HieuChinhDocGia`][src-HieuChinhDocGia] · QuanLyDocGia.cpp, dòng 416
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50

</details>

<a name="cau-48" id="cau-48"></a>

### Câu 48 · Hai dòng cùng mã thẻ

Một file có hai độc giả khác tên cùng mã 12, mỗi người đều có lịch sử hợp lệ. Dự đoán trạng thái cây và thông báo khi mở file. So sánh với việc gọi trực tiếp `them_cay` hai lần trên cây riêng với hai người chưa từng mượn.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ dựa vào nhánh xử lý trùng của AVL, hàm đọc có tự biết nên từ chối cả file không? Nêu cách thử mà không đụng vào dữ liệu thật.

- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368
- [`DocFile`][src-DocFile] · LuuDocFile.cpp, dòng 348
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`them_cay`][src-them_cay] · QuanLyDocGia.cpp, dòng 225
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → a · Cây AVL](#muc-avl)

---

<a name="muc-avl" id="muc-avl"></a>

## a · Cây AVL

Vẽ lại các liên kết, kiểm tra chiều cao và theo dõi địa chỉ nút qua phép xoay.

<a name="cau-43" id="cau-43"></a>

### Câu 43 · Hai cách đổi gốc

Cây chỉ có thẻ 12. Vẽ biến `cay.root` và tham số của hàm khi gọi hủy cây. Nếu bỏ riêng dấu `&` khỏi tham số của `Huydocgia` ở cả khai báo lẫn định nghĩa, sau khi hàm kết thúc em có thể tìm lại thẻ an toàn không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đặt cạnh lần thêm vào cây rỗng. Bằng cách nào kết quả của một hàm nhận con trỏ theo giá trị vẫn thay đổi được gốc bên ngoài?

- [`CayDocGia`][src-CayDocGia] · 00_KhaiBaoChung.h, dòng 130
- [`HuyCayDocGia`][src-HuyCayDocGia] · QuanLyDocGia.cpp, dòng 410
- [`Huydocgia`][src-Huydocgia] · QuanLyDocGia.cpp, dòng 391
- [`them_cay`][src-them_cay] · QuanLyDocGia.cpp, dòng 225
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136

</details>

<a name="cau-07" id="cau-07"></a>

### Câu 07 · Gốc mới đi đâu?

Giả sử nạp từ file vào cây rỗng theo thứ tự 10, 30, 20. Vẽ từng lần đổi liên kết, ghi chiều cao sau mỗi phép xoay. Khi hàm đệ quy trả về, ai nhận lại địa chỉ gốc mới?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ gọi hàm xoay mà bỏ phép gán kết quả cho nhánh con, nút nào có thể không tìm được từ gốc?

- [`them_cay`][src-them_cay] · QuanLyDocGia.cpp, dòng 225
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`XoayTrai`][src-XoayTrai] · QuanLyDocGia.cpp, dòng 26
- [`XoayPhai`][src-XoayPhai] · QuanLyDocGia.cpp, dòng 81

</details>

<a name="cau-46" id="cau-46"></a>

### Câu 46 · Bảy thẻ cấp liên tiếp

Bắt đầu từ cây rỗng, thêm các mã 1 đến 7 theo thứ tự. Chỉ vẽ lại khi gốc của một cây con thay đổi do xoay. Với mỗi lần, ghi nút mất cân bằng đầu tiên trên đường quay về.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

So sánh số nút cần đọc để tìm mã 7 trong cây vừa dựng và trong cây tìm kiếm thường nếu cũng chèn theo thứ tự đó. Có thể suy ra cây AVL luôn đầy đủ mọi tầng không?

- [`them_cay`][src-them_cay] · QuanLyDocGia.cpp, dòng 225
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`XoayTrai`][src-XoayTrai] · QuanLyDocGia.cpp, dòng 26
- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7

</details>

<a name="cau-47" id="cau-47"></a>

### Câu 47 · Nhánh giữa đi đâu?

Gốc 20 có con trái 10, con phải 40. Nút 40 có con trái 30 và con phải 50. Chèn 60. Vẽ vị trí của 30 và ghi chiều cao mới của 20 và 40, quy ước lá cao 1.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu tính chiều cao của gốc mới trước gốc cũ, giá trị nào có thể sai? Điều kiện nào bảo đảm phép xoay có đủ nút để thực hiện?

- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`XoayTrai`][src-XoayTrai] · QuanLyDocGia.cpp, dòng 26
- [`CanBangLai`][src-CanBangLai] · QuanLyDocGia.cpp, dòng 231

</details>

<a name="cau-44" id="cau-44"></a>

### Câu 44 · Địa chỉ cũ sau khi xoay

Cây có gốc 10 và con phải 20. Em giữ kết quả tìm thẻ 10. Thêm 30 rồi tìm thẻ 10 lần nữa. Hai lần tìm có trả về cùng địa chỉ không? Vẽ vị trí nút trước và sau.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Tiếp tục xóa thẻ 10 chưa từng mượn. Con trỏ giữ từ đầu còn dùng được đến bước nào? Giả sử các thao tác diễn ra lần lượt trong một phép thử.

- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`XoayTrai`][src-XoayTrai] · QuanLyDocGia.cpp, dòng 26
- [`XoaNutAVL`][src-XoaNutAVL] · QuanLyDocGia.cpp, dòng 315

</details>

<a name="cau-79" id="cau-79"></a>

### Câu 79 · Xóa nút có đúng một con

Cây có gốc 20, trái 10, phải 30. Nút 10 chỉ có con phải 15. Cả bốn thẻ đều chưa mượn. Xóa 10. Vẽ địa chỉ mà liên kết trái của 20 phải nhận và vòng đời của nút 15.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thử tiếp trên cây chỉ có gốc 10 và con phải 15. Ai phải nhận kết quả trả về lần này? Giải thích nguy cơ nếu xóa nút cha rồi mới đọc địa chỉ con từ nó.

- [`XoaDocGia`][src-XoaDocGia] · QuanLyDocGia.cpp, dòng 371
- [`XoaNutAVL`][src-XoaNutAVL] · QuanLyDocGia.cpp, dòng 315
- [`CanBangLai`][src-CanBangLai] · QuanLyDocGia.cpp, dòng 231

</details>

<a name="cau-08" id="cau-08"></a>

### Câu 08 · Xóa gốc có hai con

Cây có gốc 40. Bên trái là 20 với hai con 10 và 30. Bên phải là 60 với hai con 50 và 70. Nút 50 có con phải 55. Thẻ 40 chưa từng mượn, thẻ 50 có lịch sử. Xóa 40, vẽ lại cây và chỉ nơi giữ lịch sử của 50.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Ở lần gọi tách tại 50, con trỏ trả về và tham số truyền bằng tham chiếu mang hai địa chỉ nào?

- [`XoaDocGia`][src-XoaDocGia] · QuanLyDocGia.cpp, dòng 371
- [`XoaNutAVL`][src-XoaNutAVL] · QuanLyDocGia.cpp, dòng 315
- [`TachNutNhoNhat`][src-TachNutNhoNhat] · QuanLyDocGia.cpp, dòng 292
- [`CanBangLai`][src-CanBangLai] · QuanLyDocGia.cpp, dòng 231

</details>

<details>
<summary>Thử thêm · Nhánh phải sau khi tách nút thay thế</summary>

Trên một cây khác, mỗi số là mã thẻ và thẻ 40 chưa từng mượn sách.

```text
          40
        /    \
      20      60
     /  \    /  \
   10   30  50   70
                   \
                    80
```

Xóa thẻ 40. Khi hàm tách nút nhỏ nhất trả về, nhánh phải còn lại có gốc nào? Vẽ nhánh ấy rồi vẽ toàn cây, ghi chiều cao các nút đã đổi liên kết. Nếu chỉ cân bằng ở gốc cuối cùng, điều gì xảy ra?

</details>

<a name="cau-09" id="cau-09"></a>

### Câu 09 · Cân bằng trên đường về

Cây gốc 4, trái 2 có hai con 1 và 3, phải 5 là lá chưa từng mượn. Xóa 5. Khi quay về 4, hai nhánh của 2 cao bằng nhau. Em chọn phép xoay nào? Vẽ kết quả.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu bỏ riêng nút 1 khỏi cây ban đầu rồi mới xóa 5, vì sao quyết định có thể đổi?

- [`XoaNutAVL`][src-XoaNutAVL] · QuanLyDocGia.cpp, dòng 315
- [`CanBangLai`][src-CanBangLai] · QuanLyDocGia.cpp, dòng 231

</details>

<a name="cau-50" id="cau-50"></a>

### Câu 50 · Lưu rồi mở có ra đúng cây cũ?

Cây hợp lệ có gốc 3, trái 2, phải 4. Nút 2 có con trái 1. Viết thứ tự bốn mã trên file, sau đó dựng lại cây theo đúng cách chương trình đọc. Hai hình vẽ có trùng nhau không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Để kết luận dữ liệu được bảo toàn, em sẽ đối chiếu gì ngoài thứ tự mã khi in? Có cần lưu từng địa chỉ con trỏ và từng chiều cao không?

- [`GhiDocGia`][src-GhiDocGia] · LuuDocFile.cpp, dòng 194
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`InDocGiaTheoMaThe`][src-InDocGiaTheoMaThe] · InDanhSachDocGia.cpp, dòng 4

</details>

<a name="cau-61" id="cau-61"></a>

### Câu 61 · Cùng tên hàm ở hai file

Giả sử em khai báo thêm `XoayTrai` trong một file kiểm thử riêng và gọi đúng kiểu tham số. Hàm trong `QuanLyDocGia.cpp` vẫn có từ khóa `static`. Khi biên dịch riêng từng file và ghép chúng thành chương trình, bước nào có thể báo lỗi? Vì sao?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Không thay đổi phạm vi của hàm, em dùng một thao tác công khai và dãy thẻ nào để kiểm tra phép xoay đó? Quan sát điều gì ngoài mã ở gốc?

- [`XoayTrai`][src-XoayTrai] · QuanLyDocGia.cpp, dòng 26
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`them_cay`][src-them_cay] · QuanLyDocGia.cpp, dòng 225

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → b · In danh sách độc giả](#muc-b)

---

<a name="muc-b" id="muc-b"></a>

## b · In danh sách độc giả

Đối chiếu thứ tự theo mã với thứ tự theo tên rồi họ.

<a name="cau-81" id="cau-81"></a>

### Câu 81 · Một lời gọi đi rồi về

Cây gốc 12 có con trái 7, phải 18. Nút 7 có con phải 9. Khi in theo mã, hãy ghi thứ tự hàm được gọi với các nút thật và thứ tự các dòng xuất hiện. Hai dãy bắt đầu khác nhau ở đâu?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Khi lời gọi tại 9 kết thúc, lệnh nào trong lần gọi với 7 còn phải chạy? Dự đoán nếu chuyển thao tác in lên trước cả hai lời gọi con.

- [`ManHinhInDanhSachDocGia`][src-ManHinhInDanhSachDocGia] · BaoCao.cpp, dòng 73
- [`InDocGiaTheoMaThe`][src-InDocGiaTheoMaThe] · InDanhSachDocGia.cpp, dòng 4

</details>

[Hiểu từ đầu → câu 21](#cau-21)

<a name="cau-82" id="cau-82"></a>

### Câu 82 · Đủ hai ô cho bốn thẻ

Dùng cây gốc 12, trái 7, phải 18 và 7 có con phải 9. Mảng chỉ có hai ô, số lượng ban đầu bằng 0. Khi thu thập để in tên, ô cuối được ghi trong lần gọi nào? Nút 12 xử lý ra sao khi quay về?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ kiểm tra sức chứa khi mới vào hàm, hãy tìm đúng lần ghi đầu tiên có thể vượt mảng. Đối chiếu với hàm thu thập dùng lúc dựng Top 10.

- [`ThuThapDocGia`][src-ThuThapDocGia] · InDanhSachDocGia.cpp, dòng 20
- [`DuyetGiuaThuThap`][src-DuyetGiuaThuThap] · Top10Sach.cpp, dòng 22
- [`LayDanhSachDocGia`][src-LayDanhSachDocGia] · Top10Sach.cpp, dòng 38

</details>

<a name="cau-83" id="cau-83"></a>

### Câu 83 · Vì sao lại có hai dấu sao?

Khi in theo tên ba độc giả, vẽ vùng nhớ do `new[]` tạo ra và ba nút có sẵn. Sau một lần đổi chỗ hai ô, hãy chỉ ra thứ gì thực sự di chuyển và thứ gì vẫn thuộc cây.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ hủy mảng tạm, lần sau tìm theo mã còn được không? Điều gì xảy ra nếu hủy thêm từng con trỏ trong mảng? Phân biệt vai trò hai dấu sao với từ khóa `const`.

- [`InDocGiaTheoTen`][src-InDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 97
- [`ThuThapDocGia`][src-ThuThapDocGia] · InDanhSachDocGia.cpp, dòng 20
- [`SapXepDocGiaTheoTen`][src-SapXepDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 65
- [`Huydocgia`][src-Huydocgia] · QuanLyDocGia.cpp, dòng 391

</details>

<a name="cau-31" id="cau-31"></a>

### Câu 31 · Bốn người tên An

Trong mẫu 100, các thẻ 1, 2, 3 và 9 đều có tên An. Viết thứ tự tương đối của bốn thẻ khi in theo mã và khi in theo tên rồi họ. Để kiểm tra tính ổn định của cách sắp xếp theo tên rồi họ, em sẽ theo dõi cặp thẻ nào và vì sao?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Lấy riêng bốn thẻ theo thứ tự 1, 2, 3, 9. Chạy tay bước sắp xếp theo tên rồi họ với điều kiện đổi chỗ `ketQua > 0`, sau đó thử `ketQua >= 0` trên cùng đầu vào. Thử lại với cả mẫu 100 và theo dõi thẻ 1 và 9. Nếu hai phiên bản cho cùng thứ tự cuối ở một lần thử, đã đủ kết luận cả hai đều ổn định chưa?

- [`InDocGiaTheoMaThe`][src-InDocGiaTheoMaThe] · InDanhSachDocGia.cpp, dòng 4
- [`ThuThapDocGia`][src-ThuThapDocGia] · InDanhSachDocGia.cpp, dòng 20
- [`SapXepDocGiaTheoTen`][src-SapXepDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 65
- [`SoSanhChuoiThuCong`][src-SoSanhChuoiThuCong] · InDanhSachDocGia.cpp, dòng 37

</details>

<a name="cau-53" id="cau-53"></a>

### Câu 53 · Tên và họ dính liền

Thẻ 7 có tên `Anh`, họ `Ung`. Thẻ 9 có tên `An`, họ `Hung`. Khi in theo tên rồi họ, thẻ nào đứng trước? Nếu ghép liền tên với họ rồi mới so một lần, bỏ qua hoa thường, em có còn phân biệt được hai người không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Tạo thêm một cặp độc giả sao cho kết quả buộc phải dùng tới họ. Nếu chỉ đổi cách viết hoa, thứ tự có đổi không?

- [`SoSanhChuoiThuCong`][src-SoSanhChuoiThuCong] · InDanhSachDocGia.cpp, dòng 37
- [`SapXepDocGiaTheoTen`][src-SapXepDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 65
- [`ThuThapDocGia`][src-ThuThapDocGia] · InDanhSachDocGia.cpp, dòng 20

</details>

<a name="cau-84" id="cau-84"></a>

### Câu 84 · Danh sách vốn đã đúng thứ tự

Bốn thẻ theo mã lần lượt mang tên An, Binh, Chi, Dung. Lập bảng số cặp được so và số lần hoán vị trong từng lượt của thuật toán in theo tên. Làm lại với bốn tên đảo ngược.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu nhóm muốn dừng sớm, dấu hiệu nào đủ để dừng mà vẫn đúng? Nêu một cách kiểm tra thay đổi này với cả tên trùng và tên khác nhau.

- [`InDocGiaTheoTen`][src-InDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 97
- [`SapXepDocGiaTheoTen`][src-SapXepDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 65
- [`SoSanhChuoiThuCong`][src-SoSanhChuoiThuCong] · InDanhSachDocGia.cpp, dòng 37

</details>

<a name="cau-85" id="cau-85"></a>

### Câu 85 · Cây rỗng vẫn có trang một

Khởi động với file hợp lệ chưa có thẻ. Chọn in theo mã, quay lại rồi chọn theo tên. So sánh nội dung do hai hàm in tạo ra với phần người dùng thấy trên màn hình báo cáo.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu màn hình ghi một dòng, có thể suy ra cây có một người không? Đặt điểm kiểm tra ở lúc đếm nút, lúc tạo văn bản và lúc tính số trang.

- [`ManHinhInDanhSachDocGia`][src-ManHinhInDanhSachDocGia] · BaoCao.cpp, dòng 73
- [`DemDocGia`][src-DemDocGia] · Top10Sach.cpp, dòng 14
- [`DuyetGiuaDem`][src-DuyetGiuaDem] · Top10Sach.cpp, dòng 6
- [`InDocGiaTheoTen`][src-InDocGiaTheoTen] · InDanhSachDocGia.cpp, dòng 97
- [`XemBaoCao`][src-XemBaoCao] · BaoCao.cpp, dòng 45
- [`VeTrangBaoCao`][src-VeTrangBaoCao] · BaoCao.cpp, dòng 15

</details>

<a name="cau-40" id="cau-40"></a>

### Câu 40 · Thay khóa sắp xếp

Trên bản sao, thầy yêu cầu in mã thẻ giảm dần, còn danh sách tên vẫn tăng dần và người trùng cả tên lẫn họ vẫn theo thứ tự cũ. Chọn phạm vi cần sửa nhỏ nhất rồi đề xuất một ca thử phát hiện sửa nhầm.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu đồng đội đổi luôn hướng so sánh khi chèn vào AVL, những chức năng nào cần kiểm tra lại? Hãy chỉ một lần tìm sẽ cho kết quả sai.

- [`InDocGiaTheoMaThe`][src-InDocGiaTheoMaThe] · InDanhSachDocGia.cpp, dòng 4
- [`ThuThapDocGia`][src-ThuThapDocGia] · InDanhSachDocGia.cpp, dòng 20
- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → c · Nhập đầu sách và cuốn sách](#muc-c)

---

<a name="muc-c" id="muc-c"></a>

## c · Nhập đầu sách và cuốn sách

Phân biệt ISBN, mã cuốn, vị trí trong mảng và vị trí trên kệ.

<a name="cau-86" id="cau-86"></a>

### Câu 86 · Thêm đầu sách hay thêm cuốn?

Kho có hai cuốn `Lap trinh C++` thuộc ISBN A. Thư viện mua thêm ba bản cùng ISBN A và một bản tái bản có ISBN B chưa có trong kho. Thủ thư chọn mục nào cho từng nhóm? Vẽ mảng đầu sách và các danh sách cuốn sau khi nhập.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thử hai lần độc lập trên dữ liệu ban đầu, đều chọn nhập đầu sách mới. Lần đầu gõ lại ISBN A. Lần hai gõ ISBN B nhưng khai cả bốn cuốn cho B. Chương trình có thể phát hiện nhầm lẫn nào? Em sẽ đối chiếu số cuốn của A và B với phiếu nhập ra sao?

- [`ManHinhNhapSach`][src-ManHinhNhapSach] · NhapSach.cpp, dòng 341
- [`ManHinhThemCuonSach`][src-ManHinhThemCuonSach] · NhapSach.cpp, dòng 284
- [`ManHinhThemDauSach`][src-ManHinhThemDauSach] · NhapSach.cpp, dòng 176
- [`ThemCacCuon`][src-ThemCacCuon] · NhapSach.cpp, dòng 169
- [`ThemCuonSach`][src-ThemCuonSach] · CuonSach.cpp, dòng 110
- [`DemCuonSach`][src-DemCuonSach] · CuonSach.cpp, dòng 116

</details>

[Hiểu từ đầu → câu 81](#cau-81)

<a name="cau-62" id="cau-62"></a>

### Câu 62 · Ba cách ghi ISBN

Kho đã có `9786040000001`. Thử thêm một đầu sách hợp lệ khác bằng `978-604-0000001`, rồi thử tra bằng `978 604 0000001`. Theo dõi giá trị nào được đem so ở mỗi bước.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ sửa chữ số cuối thành một số khác chưa dùng, chương trình kiểm tra được đến mức nào? Khi đọc file, mã cuốn của đầu sách ấy phải viết theo dạng nào?

- [`ChuanHoaISBN`][src-ChuanHoaISBN] · 01_HamTienIch.cpp, dòng 122
- [`HopLeDauSach`][src-HopLeDauSach] · NhapSach.cpp, dòng 20
- [`TimDauSachTheoISBN`][src-TimDauSachTheoISBN] · NhapSach.cpp, dòng 62
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234

</details>

<a name="cau-11" id="cau-11"></a>

### Câu 11 · Hai sách trùng tên

Trên bản thử, thêm một đầu sách cũng tên `Lap trinh C++` nhưng có ISBN khác và hai cuốn mới. Sau khi chèn, trường `dms` của đầu sách nào dẫn đến hai cuốn này? Nếu chỉ biết tên sách, em kiểm tra bằng cách nào để tránh gắn nhầm cuốn?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Cho ví dụ vị trí mới làm thay đổi chỉ số của đầu sách cũ. Địa chỉ đầu sách cũ có đổi không?

- [`TimViTriChenTheoTen`][src-TimViTriChenTheoTen] · NhapSach.cpp, dòng 71
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`ManHinhThemDauSach`][src-ManHinhThemDauSach] · NhapSach.cpp, dòng 176

</details>

<a name="cau-51" id="cau-51"></a>

### Câu 51 · Tìm nhanh thì chèn có nhanh?

Kho có 1.000 đầu sách tên khác nhau. So sánh hai lần thêm độc lập với ISBN chưa dùng. Một tên đứng đầu bảng, tên còn lại đứng cuối. Mỗi lần phải dời bao nhiêu con trỏ? Địa chỉ của từng đối tượng đầu sách cũ có đổi không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Tách riêng chi phí kiểm tra ISBN, tìm vị trí và dời mảng. Khi đọc file đã xếp theo tên, còn bước nào có thể khiến tổng thời gian với D đầu sách tăng theo bình phương D?

- [`TimViTriChenTheoTen`][src-TimViTriChenTheoTen] · NhapSach.cpp, dòng 71
- [`TimDauSachTheoISBN`][src-TimDauSachTheoISBN] · NhapSach.cpp, dòng 62
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234

</details>

<a name="cau-42" id="cau-42"></a>

### Câu 42 · Một phiếu nhập có thể sống bao lâu?

Khi đọc file, hai đầu sách liên tiếp đều đi qua biến cục bộ `d`. Sau khi đọc xong đầu thứ hai, tại sao chương trình còn có thể mở đầu thứ nhất và tìm cuốn của nó? Vẽ các địa chỉ cần theo dõi.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Giả sử nhận một `DauSach` có sẵn danh sách cuốn. Điều gì có thể xảy ra khi hai bản sao cùng bị hủy? Chỉ ra quy tắc tiếp nhận trong bản đang chạy.

- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`HuyDanhSachDauSach`][src-HuyDanhSachDauSach] · NhapSach.cpp, dòng 124

</details>

<a name="cau-12" id="cau-12"></a>

### Câu 12 · Hủy giữa phiếu

Nhập đủ thông tin đầu sách. Lần một bấm Esc ở ô số cuốn. Lần hai gõ 2 rồi bấm Esc ở vị trí. Lần ba nhập đủ nhưng hệ điều hành từ chối lưu file. So sánh dữ liệu trong RAM và trên đĩa ở ba lần.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Em đặt điểm dừng ở đâu để tìm thời điểm mảng thực sự thay đổi?

- [`NhapSoCuonVaViTri`][src-NhapSoCuonVaViTri] · NhapSach.cpp, dòng 143
- [`ManHinhThemDauSach`][src-ManHinhThemDauSach] · NhapSach.cpp, dòng 176
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408

</details>

<a name="cau-87" id="cau-87"></a>

### Câu 87 · Hai giới hạn khác nhau

Kho vừa đủ 10.000 đầu sách. Một đầu đã có 999 cuốn. Xét ba lần thử độc lập gồm thêm một đầu mới, thêm một cuốn cho đầu cũ và nhập 1.000 cuốn trong một phiếu. Hãy phân biệt giới hạn lưu trữ với giới hạn của ô nhập.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Dựa vào đâu biết số 999 có phải trần của cả danh mục? Nếu ấn phím thứ tư khi nhập số cuốn, cần đọc biến nào để biết số thực sự được dùng?

- [`DanhSachDauSach`][src-DanhSachDauSach] · 00_KhaiBaoChung.h, dòng 72
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`ManHinhThemCuonSach`][src-ManHinhThemCuonSach] · NhapSach.cpp, dòng 284
- [`NhapSoCuonVaViTri`][src-NhapSoCuonVaViTri] · NhapSach.cpp, dòng 143
- [`NhapSo`][src-NhapSo] · GiaoDien.cpp, dòng 740
- [`SuaNoiDung`][src-SuaNoiDung] · GiaoDien.cpp, dòng 589

</details>

<a name="cau-88" id="cau-88"></a>

### Câu 88 · Một vị trí cho ba cuốn

Thủ thư thêm ba cuốn cùng phiếu và gõ `b-02-03`. Theo dõi vị trí đi tới từng nút. Nếu đổi vị trí trong nút thứ hai sau khi nhập, hai nút còn lại có tự đổi theo không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đối chiếu nhập tay và đọc trực tiếp vị trí chữ thường từ file. Thử thêm `A-00-00` và `A-1-03`. Hàm kiểm tra được gì về hình thức? Có đủ thông tin để xác nhận kệ thực sự tồn tại không?

- [`NhapSoCuonVaViTri`][src-NhapSoCuonVaViTri] · NhapSach.cpp, dòng 143
- [`HopLeViTri`][src-HopLeViTri] · CuonSach.cpp, dòng 13
- [`ThemCacCuon`][src-ThemCacCuon] · NhapSach.cpp, dòng 169
- [`ThemCuonSachCoMa`][src-ThemCuonSachCoMa] · CuonSach.cpp, dòng 91
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234

</details>

<a name="cau-14" id="cau-14"></a>

### Câu 14 · Một lần thêm 500 cuốn

Một đầu sách đang có 500 cuốn, thủ thư thêm 500 cuốn nữa. Với cuốn thứ 501 rồi thứ 1.000, hãy chỉ những đoạn phải đi đến cuối danh sách. Tổng công việc tăng như thế nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ được giữ thêm một con trỏ tạm trong lúc nhập lô, em sẽ kiểm tra kết quả bằng mã nào?

- [`ThemCacCuon`][src-ThemCacCuon] · NhapSach.cpp, dòng 169
- [`SinhMaSachTuDong`][src-SinhMaSachTuDong] · CuonSach.cpp, dòng 67
- [`ThemCuonSachCoMa`][src-ThemCuonSachCoMa] · CuonSach.cpp, dòng 91

</details>

<a name="cau-15" id="cau-15"></a>

### Câu 15 · Thanh lý và thứ tự mã

Một đầu sách có ba cuốn trên kệ. Thanh lý cuốn thứ hai rồi thêm một cuốn. Dự đoán các mã còn trong danh mục, các mã xuất hiện khi tìm và khi mượn.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Trên bản sao sau khi thêm cuốn, xếp lại bốn dòng của đầu sách theo thứ tự `#3`, `#1`, `#2`, `#4`. Giữ nguyên các mã và trạng thái, rồi mở lại. Chương trình chấp nhận hay dừng ở bước nào?

- [`ManHinhThanhLySach`][src-ManHinhThanhLySach] · NhapSach.cpp, dòng 314
- [`SinhMaSachTuDong`][src-SinhMaSachTuDong] · CuonSach.cpp, dòng 67
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234

</details>

<a name="cau-13" id="cau-13"></a>

### Câu 13 · Hai mã gần giống

Dùng mẫu 1.000. Tra `9786040000125#100` rồi `9786040000125#1000`. Chỉ cách xác định đúng đầu sách và đúng cuốn. Trong trường hợp xấu phải xét bao nhiêu đầu sách và bao nhiêu nút của danh mục đó?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao số ký tự dành cho cột mã lại ảnh hưởng việc thủ thư chọn đúng cuốn khi trả?

- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58
- [`TimCuonSachTrongDauSach`][src-TimCuonSachTrongDauSach] · CuonSach.cpp, dòng 44
- [`InSachDangMuon`][src-InSachDangMuon] · MuonSach.cpp, dòng 62

</details>

<a name="cau-89" id="cau-89"></a>

### Câu 89 · Có ISBN nhưng không có cuốn

Một đầu sách chỉ có hai cuốn mang đuôi `#1` và `#2`. Thử tra ba chuỗi `9786040000019`, `9786040000019#9` và `9786040000019#2` khi ISBN của đầu là `9786040000019`. Ghi riêng kết quả trả về và con trỏ đầu sách sau từng lần.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ kiểm tra con trỏ đầu sách, ca nào có thể làm thủ thư tin nhầm rằng cuốn tồn tại? Vì sao một tham số con trỏ trong hàm tìm còn có dấu `&`?

- [`TachISBNTuMaSach`][src-TachISBNTuMaSach] · CuonSach.cpp, dòng 31
- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58
- [`TimDauSachTheoISBN`][src-TimDauSachTheoISBN] · NhapSach.cpp, dòng 62
- [`TimCuonSachTrongDauSach`][src-TimCuonSachTrongDauSach] · CuonSach.cpp, dòng 44
- [`ManHinhTimTheoMa`][src-ManHinhTimTheoMa] · BaoCao.cpp, dòng 127

</details>

<a name="cau-90" id="cau-90"></a>

### Câu 90 · Gọi đúng hàm kiểm tra tên

Thử tên `Lap trinh C++` và một tên gồm 101 chữ A trong hai hàm `HopLeTenSach` và `HopLeVanBan`. Các kết quả có giống nhau không? Sau đó kiểm tra riêng đường đọc đầu sách từ file.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Một bạn sửa riêng `HopLeTenSach` rồi thử lại bằng màn hình. Vì sao thay đổi có thể không xuất hiện? Phân biệt độ rộng ô, nơi kiểm dữ liệu và hàm hiện chưa được gọi.

- [`HopLeTenSach`][src-HopLeTenSach] · NhapSach.cpp, dòng 4
- [`HopLeVanBan`][src-HopLeVanBan] · 01_HamTienIch.cpp, dòng 106
- [`HopLeDauSach`][src-HopLeDauSach] · NhapSach.cpp, dòng 20
- [`ManHinhThemDauSach`][src-ManHinhThemDauSach] · NhapSach.cpp, dòng 176
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → d · In theo thể loại](#muc-d)

---

<a name="muc-d" id="muc-d"></a>

## d · In theo thể loại

Xác định thứ tự xuất hiện của nhóm và thứ tự sách trong mỗi nhóm.

<a name="cau-91" id="cau-91"></a>

### Câu 91 · Thể loại nào ra trước?

Nhập lần lượt ba đầu sách `Toan 9` thuộc Giao khoa, `An toan mang` thuộc Tin hoc và `Toan 10` thuộc Giao khoa. Tự dựng mảng sau mỗi lần chèn rồi viết thứ tự các nhóm và từng tên ở mục d.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Mục d có đảm bảo tên thể loại tăng dần không? Khi thứ tự chữ khác thứ tự số, đề yêu cầu điều gì và nhóm đã chọn cách so sánh nào?

- [`TimViTriChenTheoTen`][src-TimViTriChenTheoTen] · NhapSach.cpp, dòng 71
- [`SoSanhChuoi`][src-SoSanhChuoi] · 01_HamTienIch.cpp, dòng 88
- [`ManHinhInDauSachTheoTheLoai`][src-ManHinhInDauSachTheoTheLoai] · BaoCao.cpp, dòng 102
- [`InDauSachTheoTheLoai`][src-InDauSachTheoTheLoai] · InDauSachTheoTheLoai.cpp, dòng 15
- [`InDauSachMotTheLoai`][src-InDauSachMotTheLoai] · InDauSachTheoTheLoai.cpp, dòng 3

</details>

<a name="cau-32" id="cau-32"></a>

### Câu 32 · Một thể loại, ba cách gõ

Mảng đã xếp theo tên có bốn đầu sách theo thứ tự A, B, C, D. Thể loại tương ứng là `Tin hoc`, `Toan`, `TIN HOC` và `Tin   hoc` (ba dấu cách). Viết lại các tiêu đề và tên sách theo đúng thứ tự mục d sẽ in. Khi đến C, chương trình dựa vào đâu để quyết định có in tiêu đề nữa không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Giữ nguyên cách nhận ra nhóm đã in, nhưng thay phép so khi liệt kê sách bằng so sánh từng ký tự, phân biệt cả chữ hoa và khoảng trắng. Dòng nào sẽ thay đổi? Nếu chỉ làm ngược lại thì sao?

- [`InDauSachTheoTheLoai`][src-InDauSachTheoTheLoai] · InDauSachTheoTheLoai.cpp, dòng 15
- [`InDauSachMotTheLoai`][src-InDauSachMotTheLoai] · InDauSachTheoTheLoai.cpp, dòng 3
- [`SoSanhChuoi`][src-SoSanhChuoi] · 01_HamTienIch.cpp, dòng 88
- [`ChuanHoaChuoiSach`][src-ChuanHoaChuoiSach] · 01_HamTienIch.cpp, dòng 68

</details>

<a name="cau-92" id="cau-92"></a>

### Câu 92 · Một nhóm so với nhiều nhóm

Xét hai kho có bốn đầu sách khác tên. Kho A có đúng một thể loại. Kho B có bốn thể loại khác nhau. Đếm số lần so thể loại ở vòng kiểm tra đã in và ở vòng liệt kê sách cho mỗi kho.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Với D đầu sách và G thể loại, phần nào phải quét lại toàn mảng cho từng nhóm? Nếu sửa để chỉ xét hai phần tử liền nhau thì hãy đưa phản ví dụ.

- [`InDauSachTheoTheLoai`][src-InDauSachTheoTheLoai] · InDauSachTheoTheLoai.cpp, dòng 15
- [`InDauSachMotTheLoai`][src-InDauSachMotTheLoai] · InDauSachTheoTheLoai.cpp, dòng 3
- [`SoSanhChuoi`][src-SoSanhChuoi] · 01_HamTienIch.cpp, dòng 88

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → e · Tìm kiếm sách](#muc-e)

---

<a name="muc-e" id="muc-e"></a>

## e · Tìm kiếm sách

Lần theo từ khóa, gợi ý và kết quả tìm theo tên hoặc mã.

<a name="cau-18" id="cau-18"></a>

### Câu 18 · Tìm giữa tên sách

Trên kho thử có An toan du lieu, Co hoc, Quan tri du lieu. Gõ du lieu. Vẽ những vị trí khớp trong mảng và giải thích liệu có thể dùng cùng cách tìm như khi chèn theo tên không.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đổi từ khóa thành DU LIEU, lieu du rồi bỏ trống. Kết quả gọi hàm so chuỗi và kết quả bấm Enter có luôn giống nhau không?

- [`TimViTriChenTheoTen`][src-TimViTriChenTheoTen] · NhapSach.cpp, dòng 71
- [`ChuaChuoi`][src-ChuaChuoi] · TimSach.cpp, dòng 5
- [`TimDauSachTheoTen`][src-TimDauSachTheoTen] · TimSach.cpp, dòng 27
- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676

</details>

<a name="cau-52" id="cau-52"></a>

### Câu 52 · Hai tên sách chỉ khác chữ cuối

Tìm `aaab` trong `AAAAAA`, sau đó trong `AAAAAB`. Với từng tên, đếm số cặp ký tự được so trong hai vòng lặp và chỉ vị trí bắt đầu cuối cùng được thử.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Suy ra chi phí xấu nhất theo độ dài tên n và từ khóa m. Nếu từ khóa rỗng, kết quả của hàm so khớp có giống hành vi khi nhấn Enter ở ô tìm không?

- [`ChuaChuoi`][src-ChuaChuoi] · TimSach.cpp, dòng 5
- [`TimDauSachTheoTen`][src-TimDauSachTheoTen] · TimSach.cpp, dòng 27
- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676

</details>

<a name="cau-93" id="cau-93"></a>

### Câu 93 · Tên sách và mã cuốn trả lời hai câu khác nhau

Có hai đầu cùng tên khác ISBN. Đầu A có ba cuốn mang ba trạng thái khác nhau. Đầu B có một cuốn trên kệ. Thử tìm theo tên rồi tra đúng mã cuốn đã thanh lý. Liệt kê các trường mà mỗi màn hình phải lấy.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đối chiếu câu e của đề. Phần nào giúp thủ thư xem đúng vị trí một cuốn và phần nào cho biết hết các bản của một đầu sách? Tên trạng thái trên hai màn hình đến từ đâu?

- [`ManHinhTimSach`][src-ManHinhTimSach] · BaoCao.cpp, dòng 158
- [`ManHinhTimTheoTen`][src-ManHinhTimTheoTen] · BaoCao.cpp, dòng 109
- [`TimDauSachTheoTen`][src-TimDauSachTheoTen] · TimSach.cpp, dòng 27
- [`ManHinhTimTheoMa`][src-ManHinhTimTheoMa] · BaoCao.cpp, dòng 127
- [`TenTrangThaiSach`][src-TenTrangThaiSach] · GiaoDien.cpp, dòng 801

</details>

<a name="cau-20" id="cau-20"></a>

### Câu 20 · Cùng mã, khác màn hình

Dùng hai bản mẫu độc lập. Với thẻ 1, gõ một dấu cách trước mã `9786040000019#3` rồi Enter ở mục mượn. Thử chuỗi y hệt ở mục thanh lý, không chọn dòng gợi ý. Hai kết quả có trùng nhau không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đổi cách nhập sang chọn dòng bằng phím xuống. Giá trị nào tới hàm tìm cuốn trong từng trường hợp?

- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676
- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`ManHinhThanhLySach`][src-ManHinhThanhLySach] · NhapSach.cpp, dòng 314

</details>

<a name="cau-94" id="cau-94"></a>

### Câu 94 · Cùng gõ một tên trong hai ô ISBN

Kho đã có `Lap trinh C++`. Gõ `lap trinh` vào ô chọn ISBN khi thêm cuốn, rồi thử cùng từ khóa ở ô ISBN khi tạo đầu sách mới. Dự đoán bảng gợi ý ở từng ô. Khi nhấn Enter, chương trình cần giá trị nào để đi tiếp?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Ở ô ISBN mới, gõ vài chữ số đầu của một mã đã có để hiện bảng gợi ý. Thử ↓ rồi Tab. Sau đó xóa nội dung, tự gõ đủ ISBN cũ và nhấn Enter. So sánh nội dung ô sau từng thao tác. Hàm nào xử lý phím và hàm nào kiểm tra mã trùng?

- [`GoiYSach`][src-GoiYSach] · GiaoDien.cpp, dòng 446
- [`XuLyPhimGoiY`][src-XuLyPhimGoiY] · GiaoDien.cpp, dòng 635
- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676
- [`ManHinhThemCuonSach`][src-ManHinhThemCuonSach] · NhapSach.cpp, dòng 284
- [`ManHinhThemDauSach`][src-ManHinhThemDauSach] · NhapSach.cpp, dòng 176
- [`TimDauSachTheoISBN`][src-TimDauSachTheoISBN] · NhapSach.cpp, dòng 62

</details>

<a name="cau-95" id="cau-95"></a>

### Câu 95 · Tìm thấy đầu sách chưa có cuốn

Trên bản thử, thêm một đầu sách hợp lệ nhưng chưa nối cuốn nào. Tìm tên của nó, tra một mã đuôi `#1` rồi xem gợi ý ở mục mượn. Mỗi lần có tìm được dữ liệu gì?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đầu sách như vậy có thể đến từ file ghi số cuốn bằng 0 không? So với phiếu nhập mới qua giao diện, hãy chỉ ra bước giới hạn số cuốn ở từng đường vào.

- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`TimDauSachTheoTen`][src-TimDauSachTheoTen] · TimSach.cpp, dòng 27
- [`GoiYCuonSach`][src-GoiYCuonSach] · GiaoDien.cpp, dòng 416
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234
- [`NhapSoCuonVaViTri`][src-NhapSoCuonVaViTri] · NhapSach.cpp, dòng 143

</details>

<a name="cau-17" id="cau-17"></a>

### Câu 17 · Tra được nhưng không mượn được

Tra mã `9786040000019#1` ở mục e. Sang mục f với thẻ 1, thử tìm bằng tên đầu sách rồi tự gõ đúng mã trên. So sánh bảng gợi ý và kết quả khi xác nhận.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thẻ 5 đang giữ #2 của cùng đầu sách và muốn mượn #3. Kết quả hiện tại khác gì nếu thư viện thêm quy định cấm giữ hai bản cùng ISBN?

- [`GoiYCuonSach`][src-GoiYCuonSach] · GiaoDien.cpp, dòng 416
- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25

</details>

<a name="cau-19" id="cau-19"></a>

### Câu 19 · Đang ở trang hai

Trong mẫu 1.000, mở ô tìm tên, chuyển trang khi bảng có nhiều dòng, chọn một gợi ý rồi gõ thêm một ký tự thay vì nhấn Enter. Trang, dòng chọn và giá trị cuối phải thay đổi thế nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Bảng vừa đầy trang nhưng hết kết quả. Chương trình dựa vào đâu để biết có trang tiếp theo?

- [`ThemDongGoiY`][src-ThemDongGoiY] · GiaoDien.cpp, dòng 377
- [`LocGoiY`][src-LocGoiY] · GiaoDien.cpp, dòng 544
- [`XuLyPhimGoiY`][src-XuLyPhimGoiY] · GiaoDien.cpp, dòng 635
- [`NhapCoGoiY`][src-NhapCoGoiY] · GiaoDien.cpp, dòng 706

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → f · Mượn sách](#muc-f)

---

<a name="muc-f" id="muc-f"></a>

## f · Mượn sách

Xét quyền mượn, giới hạn số cuốn và các mốc ngày trước khi ghi nhận một lượt.

<a name="cau-21" id="cau-21"></a>

### Câu 21 · Từ Enter đến file

Thẻ 1 mượn `9786040000019#3` ngày 22/12/2026. Trước khi chạy, vẽ đường đi từ màn hình xuống hàm nghiệp vụ và trở về. Đánh dấu từng chỗ làm đổi lịch sử, trạng thái cuốn, số lượt và file.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu thủ thư gõ lại cùng mã cho thẻ 5, chỗ nào bảo đảm số lượt không tăng lần nữa?

- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`them_lich_su`][src-them_lich_su] · LichSuMuonTra.cpp, dòng 6
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408

</details>

[Ôn nhanh → câu 26](#cau-26) · [Hiểu từ đầu → câu 101](#cau-101)

<a name="cau-22" id="cau-22"></a>

### Câu 22 · Ba lần bị từ chối

Cho các thẻ 2, 3 và 4 lần lượt mượn cuốn `9786040000019#3` đang trên kệ vào ngày đối chiếu. Với mỗi thẻ, xác định điều kiện dừng đầu tiên và cách chứng minh dữ liệu chưa bị đổi.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Bây giờ chỉ mở khóa thẻ 2. Điều gì thay đổi nếu thử lại? Nếu vừa mở khóa nhưng cuốn đã cho người khác mượn thì sao?

- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`Dem_so_sach_dang_muon`][src-Dem_so_sach_dang_muon] · LichSuMuonTra.cpp, dòng 29

</details>

<a name="cau-97" id="cau-97"></a>

#### Hỏi thêm · Câu 97 · Thất bại nào được báo trước?

Gọi trực tiếp `MuonSach` với một thẻ bị khóa, cuốn đã thanh lý và ngày mai. Truyền địa chỉ biến `loi`. Thử lại sau khi mở thẻ, rồi thay bằng cuốn trên kệ của cùng đầu sách, vẫn giữ ngày mai. Ở mỗi lần, điều kiện nào dừng hàm trước và biến `loi` chứa gì?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu hàm trả về thất bại nhưng chuỗi lỗi rỗng, màn hình mượn chọn thông báo nào? Chỉ ra một trường hợp giao diện đã chặn trước khi gọi hàm.

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`NgayGiaoDichHopLe`][src-NgayGiaoDichHopLe] · 01_HamTienIch.cpp, dòng 192

</details>

<a name="cau-96" id="cau-96"></a>

### Câu 96 · Đúng mã nhưng sai đối tượng

Trên bản thử, sao chép một cuốn đang trên kệ ra biến cục bộ rồi truyền bản sao cùng đúng đầu sách vào `MuonSach`. Thẻ hợp lệ, không có nợ, mượn ngày hôm nay. Dự đoán kết quả và trạng thái cả hai cuốn.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ so hai chuỗi mã, cấu trúc nào có thể được cập nhật trong khi kho vẫn ghi còn sách? So với trường hợp truyền chính cuốn thật nhưng nhầm đầu sách.

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`TimCuonSachTrongDauSach`][src-TimCuonSachTrongDauSach] · CuonSach.cpp, dòng 44
- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58

</details>

<a name="cau-98" id="cau-98"></a>

### Câu 98 · Một ngày dùng cho hai cuốn

Ngày 22/12, An mượn X với ngày nhập 20/12. Ngay sau đó An chọn Y và chấp nhận ngày hiện sẵn. Quay lại chọn Bình rồi chọn Z. Dự đoán ngày mặc định cho Y và Z. Giả sử mọi điều kiện mượn đều đạt.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Biến nào được khởi tạo lại khi đổi người? Nếu bấm Esc trong lúc sửa ngày cho Y, ngày nào được ghi vào lịch sử của Y?

- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`NhapNgay`][src-NhapNgay] · GiaoDien.cpp, dòng 755
- [`NhapChuoi`][src-NhapChuoi] · GiaoDien.cpp, dòng 617
- [`ChuoiNgay`][src-ChuoiNgay] · 01_HamTienIch.cpp, dòng 325
- [`HomNay`][src-HomNay] · 01_HamTienIch.cpp, dòng 313

</details>

<a name="cau-23" id="cau-23"></a>

### Câu 23 · Ranh giới bảy ngày

Thẻ 4 và 5 đang giữ hai cuốn khác nhau của cùng một đầu sách. Ngày 22/12/2026, mỗi người thử mượn thêm một cuốn còn trống trên hai bản độc lập. So sánh kết quả mục f và i.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ đổi HAN_MUON từ 7 thành 10, kết quả hai mục có còn khớp không? Dùng một trong hai thẻ để chứng minh.

- [`CoSachQuaHan7Ngay`][src-CoSachQuaHan7Ngay] · LichSuMuonTra.cpp, dòng 68
- [`SoNgayQuaHan`][src-SoNgayQuaHan] · LichSuMuonTra.cpp, dòng 139
- [`TinhSoNgayQuaHanLonNhat`][src-TinhSoNgayQuaHanLonNhat] · DocGiaQuaHan.cpp, dòng 3

</details>

<a name="cau-54" id="cau-54"></a>

### Câu 54 · Hai tháng Hai khác nhau

Xét riêng các hàm lịch. Tính khoảng cách từ 28/02 đến 01/03 trong các năm 2024, 2100 và 2000. Sau đó đảo thứ tự hai mốc. Những kết quả nào sẽ thay đổi?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Giả sử hôm nay là 22/12/2026, thử dùng 01/03/2100 làm ngày mượn. Phân biệt ngày tồn tại và ngày được phép ghi. Hàm đổi ngày tốn bao nhiêu vòng lặp theo năm?

- [`NamNhuan`][src-NamNhuan] · 01_HamTienIch.cpp, dòng 136
- [`SoNgayTrongThang`][src-SoNgayTrongThang] · 01_HamTienIch.cpp, dòng 143
- [`Doirangay`][src-Doirangay] · 01_HamTienIch.cpp, dòng 198
- [`KhoangCachNgay`][src-KhoangCachNgay] · 01_HamTienIch.cpp, dòng 223
- [`NgayGiaoDichHopLe`][src-NgayGiaoDichHopLe] · 01_HamTienIch.cpp, dòng 192

</details>

<a name="cau-24" id="cau-24"></a>

### Câu 24 · Nhập lùi một ngày

Trên kho giả lập trong tháng 12/2026, X được An mượn 10/12 và trả 15/12. Đến 22/12 X vẫn trên kệ. Bình có thẻ hợp lệ, chưa mượn gì. Thử ghi ngày mượn 14/12 rồi 15/12 trên hai bản riêng. Điều gì quyết định kết quả?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao chỉ duyệt lịch sử của Bình có thể cho câu trả lời khác?

- [`TrungLichMuon`][src-TrungLichMuon] · MuonSach.cpp, dòng 5
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25

</details>

<a name="cau-63" id="cau-63"></a>

### Câu 63 · Đã trả hôm nay, còn giữ hôm qua?

Hôm nay 22/12. Một thẻ đang hoạt động chỉ có một lượt mượn từ 01/12 và trả ngày 10/12. Thủ thư ghi bổ sung một cuốn khác còn trống, chưa từng cho mượn. So sánh hai lần thử độc lập với ngày mượn 09/12 và 10/12.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Với từng lần thử, bước kiểm tra theo hôm nay và bước kiểm tra theo ngày nhập nhìn thấy những gì? Dùng một trục thời gian để chỉ rõ thời điểm kết thúc lượt cũ.

- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`CoSachQuaHan7Ngay`][src-CoSachQuaHan7Ngay] · LichSuMuonTra.cpp, dòng 68
- [`ConGiuVaoNgay`][src-ConGiuVaoNgay] · LichSuMuonTra.cpp, dòng 62
- [`SoNgayQuaHan`][src-SoNgayQuaHan] · LichSuMuonTra.cpp, dòng 139

</details>

<a name="cau-25" id="cau-25"></a>

### Câu 25 · Ngày nhập còn chỗ, ngày sau thì sao?

Một người mượn ba cuốn khác nhau ngày 10/12 và trả cả ba ngày 12/12. Ngày 22/12, thủ thư ghi thêm một lượt mượn cuốn thứ tư từ 09/12, chưa trả. Thẻ và cuốn đều hợp lệ. Có chấp nhận được không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đổi ngày bắt đầu thành 12/12. Hãy vẽ trục thời gian hai trường hợp và chỉ khi nào số cuốn có thể tăng.

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`DungGioiHanMuon`][src-DungGioiHanMuon] · LichSuMuonTra.cpp, dòng 222
- [`KiemTraTungNgayMuon`][src-KiemTraTungNgayMuon] · LichSuMuonTra.cpp, dòng 188

</details>

<a name="cau-99" id="cau-99"></a>

### Câu 99 · Ngày hợp lệ nhưng gây nợ về sau

An đã mượn Y ngày 12/12 và trả ngày 13/12. Hôm nay 22/12, thử ghi thêm X từ 05/12, chưa trả. Cả hai cuốn có lịch sử riêng hợp lệ. Tại ngày nào cần xem lại quyền mượn của An?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thử lại với X từ 06/12 trên bản độc lập. Vì sao kiểm số cuốn hiện đang giữ và ngày hôm nay chưa đủ? Lần kiểm tra nào dùng mảng tạm?

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`DungGioiHanMuon`][src-DungGioiHanMuon] · LichSuMuonTra.cpp, dòng 222
- [`SapXepLichSu`][src-SapXepLichSu] · LichSuMuonTra.cpp, dòng 169
- [`KiemTraTungNgayMuon`][src-KiemTraTungNgayMuon] · LichSuMuonTra.cpp, dòng 188
- [`SoNgayQuaHan`][src-SoNgayQuaHan] · LichSuMuonTra.cpp, dòng 139

</details>

<a name="cau-100" id="cau-100"></a>

### Câu 100 · Hai trật tự cho cùng lịch sử

Cho ba lượt đã trả ngay trong ngày, theo thứ tự lưu là X ngày 03/12, Y ngày 02/12 và X ngày 01/12. Hãy viết thứ tự của ba con trỏ sau khi sắp theo ngày và sau khi sắp để đối chiếu từng cuốn, với mã X nhỏ hơn Y.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao hai lần kiểm tra cần nhìn dữ liệu theo hai trật tự? Hãy giải thích cách ghép hai nửa và kiểm tra xem liên kết `next` ban đầu có bị đổi không.

- [`DungTruoc`][src-DungTruoc] · LichSuMuonTra.cpp, dòng 149
- [`SapXepLichSu`][src-SapXepLichSu] · LichSuMuonTra.cpp, dòng 169
- [`DungGioiHanMuon`][src-DungGioiHanMuon] · LichSuMuonTra.cpp, dòng 222
- [`LichSuHopLe`][src-LichSuHopLe] · LuuDocFile.cpp, dòng 333
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

<a name="cau-38" id="cau-38"></a>

### Câu 38 · Chi phí của một lượt mượn

Thư viện có 1.000 thẻ. Giữ nguyên số thẻ và số sách, tăng gấp mười số lượt đã trả. Tách riêng thời gian tìm thẻ, kiểm tra trùng lịch, nối lịch sử, lưu file và xem Top 10. Phần nào đáng đo trước, vì sao?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu mã thẻ nhập chính xác nhưng thủ thư gõ tên để xem gợi ý, em có áp dụng được cùng ước lượng cho hai thao tác không?

- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7
- [`TrungLichMuon`][src-TrungLichMuon] · MuonSach.cpp, dòng 5
- [`them_lich_su`][src-them_lich_su] · LichSuMuonTra.cpp, dòng 6
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

<a name="cau-39" id="cau-39"></a>

### Câu 39 · Đổi giới hạn trên bản sao

Giả sử thầy cho phép thử nâng giới hạn từ 3 lên 5 trong một bản sao. Trước khi sửa, hãy dự đoán chỗ nào dùng hằng số và chỗ nào phụ thuộc vào số dòng hiển thị. Thiết kế ca mượn thứ năm và thứ sáu.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu dữ liệu từng được lưu với 5 lượt đang mượn rồi được mở bằng bản giới hạn 3, điều gì xảy ra? Đâu là quy định gốc của đề?

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`KiemTraTungNgayMuon`][src-KiemTraTungNgayMuon] · LichSuMuonTra.cpp, dòng 188
- [`ThuThapLichSu`][src-ThuThapLichSu] · LuuDocFile.cpp, dòng 280
- [`InSachDangMuon`][src-InSachDangMuon] · MuonSach.cpp, dòng 62

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → g · Trả sách và báo mất](#muc-g)

---

<a name="muc-g" id="muc-g"></a>

## g · Trả sách và báo mất

Tìm đúng lượt còn mở và kiểm tra ảnh hưởng lên thẻ, cuốn và lịch sử.

<a name="cau-28" id="cau-28"></a>

### Câu 28 · Hai trạng thái cùng là 1

Thẻ 8 đang bị khóa và giữ `9786040000088#1`. Trước và sau khi trả hôm nay, hãy viết riêng ba con số cho thẻ, cuốn và lượt. Con số 1 trong hai cấu trúc sách và lịch sử mang nghĩa gì?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ gọi CapNhatLuotTra rồi lưu, lần nạp tiếp theo sẽ gặp tình huống nào?

- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4
- [`CapNhatLuotTra`][src-CapNhatLuotTra] · LichSuMuonTra.cpp, dòng 82
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

<a name="cau-101" id="cau-101"></a>

### Câu 101 · Dòng số hai là nút thứ mấy?

Theo thứ tự lưu, A đã trả, B đang mượn, C đã mất, D đang mượn và E đã trả. Thủ thư chọn dòng hiển thị thứ hai. Lúc này `chon` bằng bao nhiêu và dữ liệu nào đã đổi? Sau đó thủ thư nhấn Enter để trả, nhập ngày hợp lệ rồi nhấn Enter. Giả sử các thông tin khớp và lưu thành công, nút lịch sử và cuốn nào được cập nhật?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Giả sử chỉ bảng hiển thị đổi sang xếp theo ngày mới nhất trước, còn hàm lấy mã giữ thứ tự cũ. Chọn hai ngày mượn cụ thể để kiểm tra nguy cơ trả nhầm.

- [`ManHinhTraSach`][src-ManHinhTraSach] · TraSach.cpp, dòng 72
- [`InSachDangMuon`][src-InSachDangMuon] · MuonSach.cpp, dòng 62
- [`MaSachDangMuonThu`][src-MaSachDangMuonThu] · TraSach.cpp, dòng 55
- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18

</details>

[Hiểu từ đầu → câu 33](#cau-33)

<a name="cau-26" id="cau-26"></a>

### Câu 26 · Mượn lại đúng cuốn

Thẻ 10 có hai dòng mang mã `9786040000101#1`. Thủ thư trả cuốn đó ngày 22/12. Vẽ con trỏ đi qua từng dòng và dự đoán ngày trả trên cả hai dòng sau thao tác.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu đổi dấu hoặc thành dấu và trong điều kiện bỏ qua của CapNhatLuotTra, dòng nào bị ghi nhầm? Vì sao tham số const vẫn cho phép sửa lượt mượn?

- [`TimMuonDangMuonTheoMa`][src-TimMuonDangMuonTheoMa] · LichSuMuonTra.cpp, dòng 43
- [`CapNhatLuotTra`][src-CapNhatLuotTra] · LichSuMuonTra.cpp, dòng 82
- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4

</details>

[Ôn nhanh → câu 33](#cau-33)

<a name="cau-103" id="cau-103"></a>

### Câu 103 · Trả thay và trả lần hai

An giữ X. Bình có thẻ hợp lệ nhưng chưa từng mượn X. Trong phép thử gọi hàm trực tiếp, dùng thẻ Bình để trả X, sau đó dùng thẻ An hai lần với ngày hợp lệ. Sau mỗi lần ghi kết quả và số nút lịch sử của cả hai.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Trong trường hợp thứ nhất, vì sao chỉ kiểm tra trạng thái cuốn chưa đủ? Giải thích vì sao màn hình và hàm nghiệp vụ đều cần xét đúng người.

- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4
- [`CapNhatLuotTra`][src-CapNhatLuotTra] · LichSuMuonTra.cpp, dòng 82
- [`TimMuonDangMuonTheoMa`][src-TimMuonDangMuonTheoMa] · LichSuMuonTra.cpp, dòng 43
- [`ManHinhTraSach`][src-ManHinhTraSach] · TraSach.cpp, dòng 72

</details>

<a name="cau-27" id="cau-27"></a>

### Câu 27 · Một cuốn mất, hai cuốn còn lại

Thẻ 3 đang giữ ba cuốn. Chọn cuốn giữa để báo mất. Thử hủy ở bước xác nhận, sau đó làm lại và đồng ý. Dự đoán từng trạng thái thẻ, cuốn, lượt và dòng đang được chọn.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Ngay sau đó trả một cuốn còn lại rồi xin mượn thêm một cuốn mới. Hai thao tác có kết quả gì?

- [`ManHinhTraSach`][src-ManHinhTraSach] · TraSach.cpp, dòng 72
- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18
- [`DanhDauMatSach`][src-DanhDauMatSach] · LichSuMuonTra.cpp, dòng 116
- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4

</details>

<a name="cau-107" id="cau-107"></a>

#### Hỏi thêm · Câu 107 · Thẻ khóa và cuốn còn nợ

An mượn X ngày 08/12 và Y ngày 09/12, rồi báo mất Y ngày 11/12. Ngày 22/12, màn hình trả và mục h hiển thị những cuốn nào? Mục i có tên An không? Hãy chỉ ra điều kiện mà mỗi màn hình dựa vào.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

An trả X vào 22/12 rồi thủ thư in lại các báo cáo. Thẻ có tự mở khóa không? Nêu riêng điều kiện để còn tên trong báo cáo quá hạn và điều kiện để được mượn tiếp.

- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`TinhSoNgayQuaHanLonNhat`][src-TinhSoNgayQuaHanLonNhat] · DocGiaQuaHan.cpp, dòng 3
- [`ManHinhDocGiaQuaHan`][src-ManHinhDocGiaQuaHan] · BaoCao.cpp, dòng 181
- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4

</details>

<a name="cau-102" id="cau-102"></a>

### Câu 102 · Ngày báo mất nằm ngoài khoảng hợp lệ

Một độc giả đang giữ X từ 15/12. Tại ngày 22/12, lần lượt thử báo mất với 14/12 và 23/12 trên hai bản riêng. Sau mỗi lần hãy kiểm tra ngày trả, trạng thái lượt, cuốn và thẻ.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu ai đó chỉ gọi `DanhDauMatSach` để xử lý thay cho cả luồng, những bước nào chưa diễn ra? Em chọn cách kiểm chứng nào sau khi mở lại file?

- [`NhapNgay`][src-NhapNgay] · GiaoDien.cpp, dòng 755
- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18
- [`DanhDauMatSach`][src-DanhDauMatSach] · LichSuMuonTra.cpp, dòng 116
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

<a name="cau-104" id="cau-104"></a>

### Câu 104 · Mang trả cuốn từng báo mất

Ngày 10/12 đã ghi nhận mất cuốn X và lưu thành công. Ngày 12/12 người đọc tìm lại được cuốn, thủ thư mở thẻ bằng hiệu chỉnh rồi thử trả X. Có còn dòng nào để chọn không? Kiểm tra lại kho và lượt cũ.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thử cho một người khác mượn X. Phân biệt việc mở lại quyền của người đọc với việc đưa một cuốn trở lại kho. Nếu thư viện muốn nhận lại sách tìm thấy, điều gì cần thống nhất trước?

- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18
- [`ManHinhHieuChinhDocGia`][src-ManHinhHieuChinhDocGia] · QuanLyDocGia.cpp, dòng 562
- [`MaSachDangMuonThu`][src-MaSachDangMuonThu] · TraSach.cpp, dòng 55
- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25

</details>

<a name="cau-29" id="cau-29"></a>

### Câu 29 · Mất sách ngay sau khi trả

Xem hai lượt của thẻ 7 với cuốn `9786040000071#1` ngày 08/12. Vẽ thứ tự giao dịch có thể tạo ra chúng. Nếu chỉ đảo hai dòng đó trong file rồi mở lại, hàm kiểm tra từng cuốn sẽ nhận chúng theo thứ tự nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Giả sử hai lượt này bị đổi chỗ ngay sau khi sắp xếp, trước khi vào `KiemTraTungCuon`. Kết quả có giống lần đảo dòng trong file không? Nếu là hai thẻ khác nhau, mã thẻ có đủ để suy ra thứ tự giao dịch cùng ngày không?

- [`DungTruoc`][src-DungTruoc] · LichSuMuonTra.cpp, dòng 149
- [`SapXepLichSu`][src-SapXepLichSu] · LichSuMuonTra.cpp, dòng 169
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → h · Sách đang mượn](#muc-h)

---

<a name="muc-h" id="muc-h"></a>

## h · Sách đang mượn

Nối thông tin từ thẻ sang mã cuốn rồi tới tên đầu sách.

<a name="cau-03" id="cau-03"></a>

### Câu 03 · Bốn cấu trúc nối nhau

Lấy thẻ 3 và cuốn `9786040000026#1`. Vẽ đường đi từ gốc cây tới tên sách trong mục h. Chỗ nào đi bằng con trỏ, chỗ nào phải đối chiếu một giá trị?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Chỉ cầm cuốn đó ở quầy, em có đi ngược theo các mũi tên vừa vẽ để biết người đang giữ được không?

- [`ManHinhSachDangMuon`][src-ManHinhSachDangMuon] · BaoCao.cpp, dòng 171
- [`NhapMaTheTimDocGia`][src-NhapMaTheTimDocGia] · QuanLyDocGia.cpp, dòng 490
- [`tim_cay`][src-tim_cay] · QuanLyDocGia.cpp, dòng 7
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58

Ở mục h, bắt đầu từ `ManHinhSachDangMuon` rồi theo lời gọi đến `LietKeSachDangMuon`. Dùng `TimCuonSachToanCuc` để so sánh với cách tìm cuốn ở màn hình trả sách.

</details>

[Ôn nhanh → câu 06](#cau-06) · [Hiểu từ đầu → câu 74](#cau-74)

<a name="cau-30" id="cau-30"></a>

### Câu 30 · Cùng độc giả, hai màn hình

Với thẻ 10, so sánh bảng ở màn hình trả và báo cáo h. Chúng tìm tên sách theo cùng một cách không? Nếu người này có 5.000 lượt cũ, đoạn nào vẫn phải đọc lại những lượt đó?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu người trả hộ chỉ biết mã cuốn, phần nào của chức năng hiện có dùng lại được? Tách việc tìm người đang giữ, tra mọi người từng giữ và xác nhận trả.

- [`InSachDangMuon`][src-InSachDangMuon] · MuonSach.cpp, dòng 62
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`TimMuonDangMuonTheoMa`][src-TimMuonDangMuonTheoMa] · LichSuMuonTra.cpp, dòng 43

</details>

<a name="cau-105" id="cau-105"></a>

### Câu 105 · Lịch sử trỏ tới một mã không tồn tại

Trên bản thử trong RAM, thẻ 8 giữ một mã có ISBN thật nhưng số cuốn không tồn tại. So sánh tên sách hiện ở mục h và bảng sách trong màn hình trả. Chỗ nào nhìn thấy đầu sách dù tìm cuốn thất bại?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu thủ thư thử trả mã này, có cập nhật được không? Nếu lưu đúng dữ liệu lỗi rồi mở lại, bước đối chiếu nào có thể phát hiện? Tách rõ phép thử trong RAM với đường đọc file bình thường.

- [`ManHinhSachDangMuon`][src-ManHinhSachDangMuon] · BaoCao.cpp, dòng 171
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`InSachDangMuon`][src-InSachDangMuon] · MuonSach.cpp, dòng 62
- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58
- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

<a name="cau-55" id="cau-55"></a>

### Câu 55 · Nhiều lịch sử hay nhiều thẻ?

Trong file A, một thẻ có 1.000 lượt đã trả. Trong file B, 100 thẻ mỗi thẻ có 10 lượt đã trả. Chỉ xét việc nối từng lượt vào cuối danh sách lúc đọc. File nào khiến con trỏ phải đi qua nhiều liên kết hơn?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đếm số lần thực hiện `p = p->next` khi nối bốn lượt đầu tiên vào cùng một thẻ rồi suy rộng. Nếu chèn đầu thay cho chèn cuối, đặc điểm nào của lịch sử thay đổi?

- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`them_lich_su`][src-them_lich_su] · LichSuMuonTra.cpp, dòng 6
- [`GhiMotDocGia`][src-GhiMotDocGia] · LuuDocFile.cpp, dòng 158

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → i · Độc giả quá hạn](#muc-i)

---

<a name="muc-i" id="muc-i"></a>

## i · Độc giả quá hạn

Kiểm tra ngày đối chiếu, cách tính số ngày và thứ tự khi bằng nhau.

<a name="cau-33" id="cau-33"></a>

### Câu 33 · Một người giữ hai cuốn quá hạn

Ngày 22/12/2026, thẻ 6 còn giữ hai cuốn mượn ngày 22/11 và 24/11. Tính số ngày quá hạn của từng cuốn. Riêng thẻ 6 chiếm mấy dòng trong mục i và hiển thị số ngày nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu trả riêng cuốn mượn ngày 22/11 rồi in lại ngay trong ngày 22/12, dòng của thẻ 6 thay đổi ra sao? Chỉ ra nơi chương trình quyết định số dòng và nơi tính số ngày.

- [`TinhSoNgayQuaHanLonNhat`][src-TinhSoNgayQuaHanLonNhat] · DocGiaQuaHan.cpp, dòng 3
- [`ThuThapDocGiaQuaHan`][src-ThuThapDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 31
- [`SapXepDocGiaQuaHan`][src-SapXepDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 49
- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74

</details>

[Ôn nhanh → câu 34](#cau-34) · [Hiểu từ đầu → câu 111](#cau-111)

<a name="cau-106" id="cau-106"></a>

### Câu 106 · Ba thẻ cùng quá hạn

Ba thẻ 9, 3, 7 cùng giữ sách từ 12/12. Ngày kiểm tra là 22/12. Sau khi thu thập và sắp xếp, thứ tự mã sẽ là gì? Giải thích từ phép duyệt và điều kiện đổi chỗ.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ đổi cách thu thập sang gốc trước, trái rồi phải trên cây gốc 7, hai con 3 và 9, kết quả khi hòa còn giống cũ không? Đây là yêu cầu đề hay hệ quả của cách cài đặt?

- [`ThuThapDocGiaQuaHan`][src-ThuThapDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 31
- [`SapXepDocGiaQuaHan`][src-SapXepDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 49
- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74

</details>

<a name="cau-108" id="cau-108"></a>

### Câu 108 · Báo cáo tại một ngày trong quá khứ

Hôm nay 22/12. Thẻ 8 từng mượn X ngày 01/12 và đã trả 15/12. Gọi trực tiếp hàm in quá hạn với ngày 10/12. Kết quả có tái hiện việc người này còn giữ X ngày đó không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

So với kiểm tra quyền mượn lùi ngày tại cùng mốc, hãy chỉ điều kiện khác nhau. Màn hình thực tế truyền ngày nào? Nếu được yêu cầu báo cáo lịch sử, em sẽ đặt ca thử gì?

- [`ManHinhDocGiaQuaHan`][src-ManHinhDocGiaQuaHan] · BaoCao.cpp, dòng 181
- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74
- [`TinhSoNgayQuaHanLonNhat`][src-TinhSoNgayQuaHanLonNhat] · DocGiaQuaHan.cpp, dòng 3
- [`ConGiuVaoNgay`][src-ConGiuVaoNgay] · LichSuMuonTra.cpp, dòng 62
- [`CoSachQuaHan7Ngay`][src-CoSachQuaHan7Ngay] · LichSuMuonTra.cpp, dòng 68

</details>

<a name="cau-109" id="cau-109"></a>

### Câu 109 · Số lần quét bị ẩn trong phép so sánh

Có đúng bốn thẻ quá hạn. Mỗi thẻ có 100 nút lịch sử. Chỉ xét giai đoạn sắp xếp, hãy tính số lần gọi hàm tìm mức quá hạn lớn nhất và tổng số nút lịch sử được đi qua.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu quy mô tăng lên K thẻ có độ dài lịch sử khác nhau, vì sao chỉ nêu chi phí Bubble Sort là chưa đủ? Em sẽ đo gì để tách phần tính lại với phần đổi chỗ?

- [`SapXepDocGiaQuaHan`][src-SapXepDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 49
- [`TinhSoNgayQuaHanLonNhat`][src-TinhSoNgayQuaHanLonNhat] · DocGiaQuaHan.cpp, dòng 3
- [`KhoangCachNgay`][src-KhoangCachNgay] · 01_HamTienIch.cpp, dòng 223
- [`Doirangay`][src-Doirangay] · 01_HamTienIch.cpp, dòng 198

</details>

<a name="cau-110" id="cau-110"></a>

### Câu 110 · Ba kết quả đều không có tên người

So sánh ba lần gọi báo cáo với ngày 31/02/2026 trên cây rỗng, ngày 22/12/2026 trên cây rỗng và ngày 22/12/2026 trên cây có thẻ nhưng mọi cuốn đã trả. Ghi thông báo và có hay không bước cấp mảng.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu gộp cả ba thành một thông báo, thủ thư mất thông tin chẩn đoán nào? Nhánh nào cần giải phóng mảng dù không in ra độc giả nào?

- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74
- [`NgayHopLe`][src-NgayHopLe] · 01_HamTienIch.cpp, dòng 175
- [`DemDocGia`][src-DemDocGia] · Top10Sach.cpp, dòng 14
- [`ThuThapDocGiaQuaHan`][src-ThuThapDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 31

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → j · Top 10 sách](#muc-j)

---

<a name="muc-j" id="muc-j"></a>

## j · Top 10 sách

Đối chiếu số lượt theo đầu sách với số cuốn và số người mượn.

<a name="cau-111" id="cau-111"></a>

### Câu 111 · Một đầu sách, ba cuốn, bốn lượt

Đầu A có ba cuốn. Cuốn thứ nhất được mượn rồi trả hai lần, cuốn thứ hai đang mượn, cuốn thứ ba đã mất. Tất cả lịch sử đều hợp lệ. Khi mở lại, có bao nhiêu cuốn trên kệ, bao nhiêu đang mượn và A có bao nhiêu lượt?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu hai độc giả cùng mượn cuốn thứ nhất ở hai thời điểm khác nhau, kết quả có đổi không? Phân biệt ba cách đếm theo lượt, theo cuốn và theo người.

- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`VeDongDauSach`][src-VeDongDauSach] · Menu.cpp, dòng 42
- [`DemCuonToanThuVien`][src-DemCuonToanThuVien] · Menu.cpp, dòng 12
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111
- [`DauSach`][src-DauSach] · 00_KhaiBaoChung.h, dòng 51

</details>

<details>
<summary>Thử thêm · Đầu sách nào dẫn đầu, cuốn nào được mượn nhiều nhất?</summary>

Trong một kho riêng chỉ có hai đầu sách. Hai cuốn A1 và A2 thuộc đầu A có lần lượt 6 và 5 lượt mượn. Đầu B có một cuốn B1 với 10 lượt. Mục j xếp đầu nào trước? Nếu thủ thư hỏi cuốn cụ thể nào được mượn nhiều nhất, em trả lời mã nào? Chỉ vào trường dữ liệu và phép so sánh để giải thích vì sao hai cách hỏi có thể cho kết quả khác nhau.

</details>

[Hiểu từ đầu → câu 05](#cau-05)

<a name="cau-34" id="cau-34"></a>

### Câu 34 · Top 10 qua hai lần mở

Cau truc du lieu có 41 lượt. Thẻ 1 mượn `9786040000019#3`, trả, mượn lại rồi báo mất, tất cả trong cùng ngày và đều lưu được. Ghi số lượt sau từng bước, sau hai lần xem Top 10 và sau khi mở lại.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu dữ liệu trong RAM đúng nhưng sau khi mở lại bị lệch, em sẽ so sánh những chỗ nào trước?

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202

</details>

<a name="cau-114" id="cau-114"></a>

#### Hỏi thêm · Câu 114 · Khởi tạo lại có làm tăng gấp đôi?

Lịch sử có 5 lượt của một đầu sách nhưng bộ đếm trong RAM là 99. Gọi hàm dựng lại hai lần, sau đó mượn thêm một lượt hợp lệ. Ghi giá trị ở cả ba mốc. Trên bản thử khác, giữ bộ đếm 99 và gọi hàm dựng lại khi cây độc giả rỗng. Kết quả ra sao?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu đổi thứ tự giữa bước đặt lại bộ đếm và bước dừng khi cây rỗng, trường hợp nào trong hai lần thử phát hiện được sự khác biệt?

- [`main`][src-main] · main.cpp, dòng 4
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`DemDocGia`][src-DemDocGia] · Top10Sach.cpp, dòng 14
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25

</details>

[Ôn nhanh → câu 37](#cau-37)

<a name="cau-115" id="cau-115"></a>

### Câu 115 · Nút cuối của đầu cuối

Kho có mười đầu, mỗi đầu 20 cuốn. Một lượt mượn ghi mã cuốn cuối của đầu thứ mười. Đếm số lần đối chiếu mã cuốn cho riêng lượt này khi dựng bộ đếm Top 10. Lặp lại với cuốn đầu của đầu thứ nhất.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Phân biệt phạm vi của `break` và biến `timThay`. Nếu để biến đó sống qua hai lượt mượn liên tiếp, hãy dựng một ví dụ khiến số lượt lên sai.

- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`LayDanhSachDocGia`][src-LayDanhSachDocGia] · Top10Sach.cpp, dòng 38
- [`DuyetGiuaThuThap`][src-DuyetGiuaThuThap] · Top10Sach.cpp, dòng 22

</details>

<a name="cau-35" id="cau-35"></a>

### Câu 35 · Cùng hạng có cùng thứ tự?

Kho giả lập có ba đầu sách A, B, C theo tên, số lượt lần lượt là 1, 1, 5. Chạy tay từng bước chọn và so thứ tự A, B trước và sau. Mảng đầu sách gốc có bị đổi không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu cả 12 đầu sách cùng 5 lượt, ai được in? Vì sao câu trả lời ở ví dụ ba sách chưa đủ để kết luận cho ví dụ này?

- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

<a name="cau-112" id="cau-112"></a>

### Câu 112 · Khi chưa đủ mười đầu sách có lượt mượn

Thử ba kho độc lập. Kho thứ nhất rỗng. Kho thứ hai có bốn đầu đều chưa từng mượn. Kho thứ ba có bốn đầu với số lượt 0, 3, 0, 2. Ghi các dòng thực sự xuất hiện ở mục j.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Khi gặp số 0, điều gì cho phép kết thúc in ngay? Nếu bỏ bước chọn thứ tự rồi vẫn dừng ở số 0, kho nào phát hiện lỗi?

- [`ManHinhTop10Sach`][src-ManHinhTop10Sach] · BaoCao.cpp, dòng 188
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

<a name="cau-113" id="cau-113"></a>

### Câu 113 · Chọn mười vị trí cần bao nhiêu lần so?

Mảng có 12 đầu sách. Chỉ đếm phép so số lượt trong vòng tìm vị trí lớn nhất. Ghi số lần so của lượt đầu, lượt thứ mười và tổng. Hai phần tử cuối có bắt buộc được sắp đúng thứ tự không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu mảng có D đầu sách và giới hạn luôn bằng 10, so với trường hợp giới hạn tăng tới D thì bậc thời gian và bộ nhớ phụ thay đổi ra sao?

- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → Đọc, ghi và phục hồi dữ liệu](#muc-luu-doc)

---

<a name="muc-luu-doc" id="muc-luu-doc"></a>

## Đọc, ghi và phục hồi dữ liệu

Phân biệt trạng thái trong bộ nhớ, file chính và bản sao lưu.

<a name="cau-04" id="cau-04"></a>

### Câu 04 · Đọc đến dòng nào?

Trong mẫu 100, tìm dòng thẻ 3. Trên bản sao đổi số lượt ở cuối dòng từ 3 thành 2, giữ nguyên mọi dòng còn lại. Lần đọc kế tiếp sẽ hiểu dòng nào là thẻ? Điều gì xảy ra với phần đã cấp phát?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu dòng của lượt thứ hai sai ngày thì đối tượng nào đang giữ lượt thứ nhất khi lỗi xảy ra?

- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`DocMotLuotMuon`][src-DocMotLuotMuon] · LuuDocFile.cpp, dòng 8
- [`DocFile`][src-DocFile] · LuuDocFile.cpp, dòng 348

</details>

<a name="cau-116" id="cau-116"></a>

### Câu 116 · Ghi ngày rồi tách lại

Một lượt có mã `9786040000019#1`, mượn ngày 3 tháng 4 năm 2025 và chưa trả. Hãy tự viết chính xác một dòng file. Sau khi trả ngày 9 cùng tháng, dòng đó khác ở đâu?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Khi in ngày trên màn hình và khi ghi lịch sử, hai hàm định dạng có dùng cùng cách thêm số 0 không? Vai trò của độ rộng và ký tự đệm là gì khi tiếp tục ghi thẻ kế tiếp?

- [`NgayThang`][src-NgayThang] · 00_KhaiBaoChung.h, dòng 30
- [`ChuoiNgay`][src-ChuoiNgay] · 01_HamTienIch.cpp, dòng 325
- [`SoThanhChuoi`][src-SoThanhChuoi] · 01_HamTienIch.cpp, dòng 258
- [`GhiMotLuotMuon`][src-GhiMotLuotMuon] · LuuDocFile.cpp, dòng 128
- [`GhiMotDocGia`][src-GhiMotDocGia] · LuuDocFile.cpp, dòng 158
- [`DocMotLuotMuon`][src-DocMotLuotMuon] · LuuDocFile.cpp, dòng 8

</details>

<a name="cau-117" id="cau-117"></a>

### Câu 117 · Ba ô nhưng bốn trường

Gọi hàm tách với dấu `/`, mảng chỉ có ba ô. So sánh `1/2/2026`, `1//2026` và `1/2/2026/`. Ghi số trường trả về, nội dung đã lưu vào từng ô và kết quả phân tích ngày.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ kiểm tra ba ô đã ghi mà bỏ qua số trường trả về, chuỗi nào có thể lọt? Hãy thử lý giải cách kiểm tra số trường của dòng đầu sách.

- [`TachTruong`][src-TachTruong] · 01_HamTienIch.cpp, dòng 288
- [`DocNgay`][src-DocNgay] · 01_HamTienIch.cpp, dòng 339
- [`ChuoiThanhSo`][src-ChuoiThanhSo] · 01_HamTienIch.cpp, dòng 271
- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234

</details>

<a name="cau-118" id="cau-118"></a>

### Câu 118 · Ngày trống là hợp lệ ở đâu?

Cùng một chuỗi `0/0/0` xuất hiện ở ô ngày trả thật, ở ngày trả của một lượt đang mượn trong file và ở ngày trả của một lượt đã trả trong file. Trường hợp nào được phép đi tiếp?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

So sánh với `0/1/2026`. Vì sao hàm tách được chuỗi chưa đủ để kết luận được phép dùng nó trong giao dịch?

- [`DocNgay`][src-DocNgay] · 01_HamTienIch.cpp, dòng 339
- [`NgayHopLe`][src-NgayHopLe] · 01_HamTienIch.cpp, dòng 175
- [`NhapNgay`][src-NhapNgay] · GiaoDien.cpp, dòng 755
- [`DocMotLuotMuon`][src-DocMotLuotMuon] · LuuDocFile.cpp, dòng 8
- [`NgayGiaoDichHopLe`][src-NgayGiaoDichHopLe] · 01_HamTienIch.cpp, dòng 192

</details>

<a name="cau-119" id="cau-119"></a>

### Câu 119 · Hai lượt duyệt trước khi kiểm tra toàn kho

Cây ba thẻ có lần lượt 0, 2 và 4 bản ghi. Thẻ cuối đã trả ba cuốn và còn giữ một. Khi kiểm tra toàn bộ lịch sử, hãy ghi giá trị bộ đếm và mục đích của mảng trong từng lần duyệt.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao có thể truyền một con trỏ rỗng ở lần đầu? Nếu tính sức chứa từ riêng số lượt đang giữ, mảng có đủ không? Sau khi giải phóng mảng thì ai còn giữ các lượt?

- [`LichSuHopLe`][src-LichSuHopLe] · LuuDocFile.cpp, dòng 333
- [`ThuThapLichSu`][src-ThuThapLichSu] · LuuDocFile.cpp, dòng 280
- [`SapXepLichSu`][src-SapXepLichSu] · LichSuMuonTra.cpp, dòng 169
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

<a name="cau-36" id="cau-36"></a>

### Câu 36 · Mọi dòng đều đúng định dạng

Dùng bản sao mẫu 100. Chỉ đổi cuốn `9786040000019#1` từ trạng thái 1 sang 0, giữ nguyên dòng mượn của thẻ 4. Theo dõi lúc đọc cuốn, đọc thẻ và đối chiếu toàn bộ file. Chương trình dừng lúc nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đảo ngược tình huống bằng cách ghi một cuốn đang được mượn nhưng không có lượt đang mượn tương ứng. Điều kiện kiểm tra có giống nhau không?

- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`LichSuHopLe`][src-LichSuHopLe] · LuuDocFile.cpp, dòng 333
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298

</details>

<a name="cau-37" id="cau-37"></a>

### Câu 37 · Đã mượn nhưng ổ đĩa từ chối ghi

Trên bản sao, `MuonSach` thành công nhưng lần ghi file chính ngay sau đó thất bại. Thủ thư xem mục h và Top 10 rồi thoát. Lần lưu cuối trong `main` cũng thất bại và thủ thư đồng ý bỏ thay đổi. So sánh hai báo cáo trước khi thoát với sau khi mở lại.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu quyền ghi được phục hồi trước khi thoát và lần lưu cuối thành công, em kiểm tra bằng dấu hiệu nào ngoài thông báo?

- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408
- [`main`][src-main] · main.cpp, dòng 4

</details>

[Xong lượt ôn nhanh · về mục lục](#muc-luc)

<a name="cau-64" id="cau-64"></a>

### Câu 64 · Bản sao của buổi nào?

Sáng mở kho có dữ liệu. Trưa thanh lý nhầm một cuốn, lưu thành công và thoát bình thường. Chiều mở lại, chưa chọn chức năng nào. Nếu tất cả lần ghi đều thành công, bản sao lưu còn giúp lấy lại trạng thái buổi sáng không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Kẻ ba cột cho bộ nhớ, file chính và bản sao. Điền sau mỗi mốc. Nếu muốn kiểm tra trước khi mở phiên chiều, em cần giữ lại những file nào trên bản thử?

- [`main`][src-main] · main.cpp, dòng 4
- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368
- [`ManHinhThanhLySach`][src-ManHinhThanhLySach] · NhapSach.cpp, dòng 314
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202

</details>

<a name="cau-120" id="cau-120"></a>

### Câu 120 · Tắt máy giữa lúc lưu

File chính đang chứa dữ liệu hợp lệ. Trên giấy, dừng chương trình ở ba thời điểm độc lập, ngay trước khi tạo file tạm, khi mới ghi một nửa file tạm và sau khi thay file thành công. Lần mở sau chương trình đọc gì?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ còn file tạm, chương trình có tìm nó để phục hồi không? Phân biệt file tạm, file chính và bản sao đầu phiên. Điều gì cần kiểm tra thực tế trước khi khẳng định an toàn khi mất điện?

- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408
- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368
- [`main`][src-main] · main.cpp, dòng 4

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → Giao diện và phân trang](#muc-giao-dien)

---

<a name="muc-giao-dien" id="muc-giao-dien"></a>

## Giao diện và phân trang

Theo phím bấm qua menu, ô nhập, bảng gợi ý và báo cáo.

<a name="cau-56" id="cau-56"></a>

### Câu 56 · Chữ H và phím lên

Trong một ô nhập chữ trên Windows, người dùng gõ H, bấm ↑ rồi gõ a. Giả sử H có mã 72 và ↑ trả hai mã 224, 72. Truy vết từng lần đọc phím. Mã nào có thể được đưa vào chuỗi?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ bỏ mã 224 mà để lần đọc sau xử lý mã 72, lỗi nào có thể thấy ngay trên màn hình? Thử so sánh với ô chỉ nhận số.

- [`DocPhim`][src-DocPhim] · GiaoDien.cpp, dòng 104
- [`DocPhimTrongO`][src-DocPhimTrongO] · GiaoDien.cpp, dòng 574
- [`SuaNoiDung`][src-SuaNoiDung] · GiaoDien.cpp, dòng 589
- [`NhapChuoi`][src-NhapChuoi] · GiaoDien.cpp, dòng 617

</details>

<a name="cau-57" id="cau-57"></a>

### Câu 57 · Đổi thứ tự hai mục

Một bạn chỉ đổi chỗ hai nhãn Mượn sách và Trả / báo mất ở thanh bên. Thủ thư chọn dòng mới ghi Mượn sách và nhấn Enter. Hãy chỉ ra màn hình thực sự mở và dữ liệu nào đã thay đổi ngay lúc đó.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Từ dòng Tổng quan, nhấn ↑ rồi Enter. Nếu từ chối xác nhận thì con trỏ menu ở đâu? Phân biệt vai trò của nơi vẽ, nơi đọc phím và nơi gọi chức năng.

- [`VeMucMenu`][src-VeMucMenu] · GiaoDien.cpp, dòng 193
- [`DoiMucChon`][src-DoiMucChon] · GiaoDien.cpp, dòng 312
- [`ChonChucNang`][src-ChonChucNang] · Menu.cpp, dòng 114
- [`MenuChinh`][src-MenuChinh] · Menu.cpp, dòng 136

</details>

<a name="cau-60" id="cau-60"></a>

### Câu 60 · Nhãn có dấu, dữ liệu không dấu

Console hiển thị được nhãn `Mã thẻ`. Trên hai bản sao của một file hợp lệ, đổi riêng họ của một người thành `Nguyen Van` và `Nguyễn Văn`. Hai file có cùng kết quả khi mở không? Chỉ ra nơi quyết định.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Khi thu hẹp cột in, vì sao đếm byte có thể làm hỏng chữ trên nhãn? Phân biệt việc hiển thị nhãn, nhận phím và kiểm tra dữ liệu đọc từ file.

- [`InDuCot`][src-InDuCot] · GiaoDien.cpp, dòng 130
- [`LaByteTiepTheo`][src-LaByteTiepTheo] · GiaoDien.cpp, dòng 124
- [`SuaNoiDung`][src-SuaNoiDung] · GiaoDien.cpp, dòng 589
- [`HopLeVanBan`][src-HopLeVanBan] · 01_HamTienIch.cpp, dòng 106
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66

</details>

<a name="cau-121" id="cau-121"></a>

### Câu 121 · Vì sao chữ nằm đúng ô?

Console có 120 cột, menu chiếm 24 cột. Theo dõi lệnh in nội dung tại tọa độ tương đối (2, 1). Tính cột và hàng theo hệ đếm của chương trình rồi theo chuỗi điều khiển gửi ra console.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

So sánh cách vẽ chữ trong menu với vẽ một góc khung nội dung. Nếu cộng bề rộng menu hai lần, hãy chọn một cột mà lỗi sẽ thấy rõ.

- [`VeManHinh`][src-VeManHinh] · GiaoDien.cpp, dòng 253
- [`VeMenuTrai`][src-VeMenuTrai] · GiaoDien.cpp, dòng 231
- [`InTai`][src-InTai] · GiaoDien.cpp, dòng 115
- [`gotoxy`][src-gotoxy] · GiaoDien.cpp, dòng 81
- [`VeKhung`][src-VeKhung] · GiaoDien.cpp, dòng 168

</details>

<a name="cau-122" id="cau-122"></a>

### Câu 122 · Màn hình chờ phím nhưng chữ chưa lên

Từ lúc mở chương trình tới lần đầu chờ phím, hãy lần theo việc thiết lập cửa sổ, màu, bộ đệm và con trỏ. Nếu bỏ thao tác đẩy phần đã in ra trước khi chờ phím, người dùng có thể thấy hiện tượng gì?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Khi màn hình thông báo lỗi xong, điều gì đưa màu và vùng thông báo về trạng thái bình thường? So sánh đường thoát bình thường với đường lỗi đọc file trong `main`.

- [`KhoiTaoManHinh`][src-KhoiTaoManHinh] · GiaoDien.cpp, dòng 47
- [`SetColor`][src-SetColor] · GiaoDien.cpp, dòng 87
- [`XoaManHinh`][src-XoaManHinh] · GiaoDien.cpp, dòng 96
- [`HienConTro`][src-HienConTro] · GiaoDien.cpp, dòng 69
- [`DocPhim`][src-DocPhim] · GiaoDien.cpp, dòng 104
- [`ThongBao`][src-ThongBao] · GiaoDien.cpp, dòng 274
- [`main`][src-main] · main.cpp, dòng 4

</details>

<a name="cau-123" id="cau-123"></a>

### Câu 123 · Tên mới ngắn hơn tên cũ

Cùng một vị trí có bề rộng 8 ô, lần trước in `ABCDEFG`, lần sau cần in `An`. So sánh kết quả dùng hàm in tại tọa độ với hàm in theo cột. Ghi những ký tự cũ còn thấy.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu thay tên bằng `12345678`, dự đoán ký tự cuối thực sự hiện. Vì sao mất chữ trên màn hình chưa chứng minh mất chữ trong file? Khi nào phải xóa cả vùng?

- [`InTai`][src-InTai] · GiaoDien.cpp, dòng 115
- [`InCot`][src-InCot] · GiaoDien.cpp, dòng 151
- [`InDuCot`][src-InDuCot] · GiaoDien.cpp, dòng 130
- [`XoaVung`][src-XoaVung] · GiaoDien.cpp, dòng 157

</details>

<a name="cau-124" id="cau-124"></a>

### Câu 124 · Hai ô tìm có chỗ cho bao nhiêu gợi ý?

Ô tìm tên ở hàng 5 và ô mượn cuốn ở hàng 18 đều có 20 kết quả. Biết hàng thông báo là 26, tối đa 15 dòng dữ liệu mỗi trang. Tính vị trí hai dòng đầu bảng và số gợi ý mỗi ô có thể hiện.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Bấm Esc sau khi sửa giá trị nhưng chưa xác nhận. So sánh chuỗi tạm với giá trị được vẽ lại. Đâu là giới hạn độ dài chữ và đâu là giới hạn số dòng?

- [`ONhap`][src-ONhap] · 00_KhaiBaoChung.h, dòng 291
- [`NhapCoGoiY`][src-NhapCoGoiY] · GiaoDien.cpp, dòng 706
- [`DongBatDauBang`][src-DongBatDauBang] · GiaoDien.cpp, dòng 563
- [`VeDauBang`][src-VeDauBang] · GiaoDien.cpp, dòng 495
- [`VeBangGoiY`][src-VeBangGoiY] · GiaoDien.cpp, dòng 521
- [`VeDongGoiY`][src-VeDongGoiY] · GiaoDien.cpp, dòng 488
- [`VeGiaTri`][src-VeGiaTri] · GiaoDien.cpp, dòng 610
- [`DongGoiY`][src-DongGoiY] · GiaoDien.cpp, dòng 359
- [`BangGoiY`][src-BangGoiY] · GiaoDien.cpp, dòng 365

</details>

<a name="cau-125" id="cau-125"></a>

### Câu 125 · Trang cuối chỉ có một dòng

Tạo một báo cáo 31 dòng, mỗi dòng kết thúc bằng xuống dòng, mỗi trang 15 dòng. Từ trang đầu nhấn phải ba lần rồi trái một lần. Ghi số trang hiển thị và khoảng dòng sau từng phím.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thử lại với 30 dòng và với 30 dòng cộng thêm một dòng trắng. Việc thêm tiêu đề vào chính văn bản báo cáo có khác truyền tiêu đề cột riêng không?

- [`DemDongBaoCao`][src-DemDongBaoCao] · BaoCao.cpp, dòng 5
- [`XemBaoCao`][src-XemBaoCao] · BaoCao.cpp, dòng 45
- [`VeTrangBaoCao`][src-VeTrangBaoCao] · BaoCao.cpp, dòng 15
- [`XuLyPhimTrang`][src-XuLyPhimTrang] · GiaoDien.cpp, dòng 774
- [`InSoTrang`][src-InSoTrang] · GiaoDien.cpp, dòng 790

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → Kiểm thử với 12 mẫu lỗi](#muc-thu-loi)

---

<a name="muc-thu-loi" id="muc-thu-loi"></a>

## Kiểm thử với 12 mẫu lỗi

Mở từng mẫu bên dưới. Đánh dấu dòng đầu tiên đủ để phát hiện lỗi rồi tìm hàm kiểm tra.

Các mẫu dưới đây giữ nguyên nội dung của [12 file kiểm thử](../04_CodeCuoiCung/KiemThu/BoDuLieu/FileLoi). Tên file có thể tiết lộ lỗi, nên đọc mẫu theo số trước khi mở thư mục.

<a name="cau-126" id="cau-126"></a>

### Câu 126 · Ba file hỏng ở phần nào?

Mở lần lượt mẫu lỗi 01, 02, 03. Đọc từ trên xuống, chỉ dòng đầu tiên đủ để phát hiện bất thường ở mỗi file. Giả sử tên file bị che, em dựa vào khóa nào để nhận ra?

<details>
<summary>Xem dữ liệu mẫu 01</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000019|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000019#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 02</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
1|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 03</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#8|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Chỉ ra nơi gọi hàm kiểm tra và phần bộ nhớ đã cấp trước khi dừng. Nếu phải sửa duy nhất một bản ghi để thử lại, em chọn gì và kiểm thêm liên kết nào?

- [`DocPhanSach`][src-DocPhanSach] · LuuDocFile.cpp, dòng 234
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`SinhMaSachTuDong`][src-SinhMaSachTuDong] · CuonSach.cpp, dòng 67
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`DocFile`][src-DocFile] · LuuDocFile.cpp, dòng 348

</details>

<a name="cau-127" id="cau-127"></a>

### Câu 127 · Hai kiểu sai liên quan ngày

Đặt mẫu lỗi 04 cạnh 05. Hãy tự đánh dấu trường ngày có vấn đề. Trường hợp nào phát hiện được bằng cách xét riêng từng ngày, trường hợp nào cần hai mốc của cùng lượt?

<details>
<summary>Xem dữ liệu mẫu 04</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|29/02/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 05</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|28/02/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu thầy chỉ cho biết file không mở được, em đặt điểm dừng nào để tách lỗi đọc ký tự, lỗi ngày lịch và lỗi về thứ tự? Đề xuất một ngày thay thế để kiểm chứng trên bản sao.

- [`DocMotLuotMuon`][src-DocMotLuotMuon] · LuuDocFile.cpp, dòng 8
- [`NgayGiaoDichHopLe`][src-NgayGiaoDichHopLe] · 01_HamTienIch.cpp, dòng 192
- [`NgayTruoc`][src-NgayTruoc] · 01_HamTienIch.cpp, dòng 185
- [`NamNhuan`][src-NamNhuan] · 01_HamTienIch.cpp, dòng 136

</details>

<a name="cau-128" id="cau-128"></a>

### Câu 128 · Từng thẻ đều đọc được thì sao?

Xét riêng mẫu lỗi 06, 07 và 11. Với mỗi file, vẽ danh mục cuốn bên trái và các lượt cùng mã bên phải. Điều nào chỉ lộ ra khi đối chiếu giữa các phần? Ghi bước đầu tiên có thể từ chối file.

<details>
<summary>Xem dữ liệu mẫu 06</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|02/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 07</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|0|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 11</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040030009#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Thử lập luận nếu chương trình chỉ so tổng số cuốn có người giữ với tổng số lượt đang mượn. Trong các mẫu này, ca nào bác bỏ cách kiểm tra ấy?

- [`DocFile`][src-DocFile] · LuuDocFile.cpp, dòng 348
- [`LichSuHopLe`][src-LichSuHopLe] · LuuDocFile.cpp, dòng 333
- [`SapXepLichSu`][src-SapXepLichSu] · LichSuMuonTra.cpp, dòng 169
- [`KiemTraTungCuon`][src-KiemTraTungCuon] · LuuDocFile.cpp, dòng 298
- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58

</details>

<a name="cau-129" id="cau-129"></a>

### Câu 129 · Cùng bị từ chối khi ghi nhận mượn

Với mẫu lỗi 08 và 12, xếp lượt của từng thẻ theo thời gian rồi đánh dấu ngay trước mỗi lượt xem người đó đang giữ những cuốn nào. Lượt đầu tiên vi phạm ở mỗi file khác nhau ở điểm gì?

<details>
<summary>Xem dữ liệu mẫu 08</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|1|A-01-02
9786040000019#3|1|A-01-03
9786040000019#4|1|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|4
9786040000019#1|05/03/2025|0/0/0|0
9786040000019#2|05/03/2025|0/0/0|0
9786040000019#3|05/03/2025|0/0/0|0
9786040000019#4|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 12</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|1|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|2
9786040000019#1|05/03/2025|0/0/0|0
9786040000026#1|12/03/2025|0/0/0|0
```

</details>

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu chỉ tăng giới hạn số cuốn, mẫu nào vẫn phải xem xét? Chứng minh bằng một bước tính trên ngày mượn và phân biệt kiểm khi mở với kiểm tại quầy.

- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`DungGioiHanMuon`][src-DungGioiHanMuon] · LichSuMuonTra.cpp, dòng 222
- [`KiemTraTungNgayMuon`][src-KiemTraTungNgayMuon] · LichSuMuonTra.cpp, dòng 188
- [`CoSachQuaHan7Ngay`][src-CoSachQuaHan7Ngay] · LichSuMuonTra.cpp, dòng 68
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25

</details>

<a name="cau-130" id="cau-130"></a>

### Câu 130 · Đọc hết file có phải đã đúng?

Mẫu lỗi 09 và 10 đều ngắn. Lần lượt chỉ ra số lượt còn phải đọc sau dòng cuối, mã lớn nhất trên cây nếu đã đọc đủ và ý nghĩa dòng đầu. File nào cần đối chiếu sau khi kết thúc vòng đọc thẻ?

<details>
<summary>Xem dữ liệu mẫu 09</summary>

```text
20
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|2
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Xem dữ liệu mẫu 10</summary>

```text
1
2
9786040000019|Cau truc du lieu|300|Tran Van Nam|2021|Tin hoc|4
9786040000019#1|1|A-01-01
9786040000019#2|0|A-01-02
9786040000019#3|0|A-01-03
9786040000019#4|0|A-01-04
9786040000026|Lap trinh C++|214|Le Thi An|2021|Tin hoc|1
9786040000026#1|0|B-01-01
2
1|Nguyen Van|An|Nam|1|1
9786040000019#1|01/03/2025|03/03/2025|1
2|Vu Thi|Ha|Nu|1|1
9786040000019#1|05/03/2025|0/0/0|0
```

</details>

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu thêm một dòng trắng sau file hợp lệ, dự đoán kết quả. Phân biệt dấu xuống dòng kết thúc dòng cuối với một dòng trống mới. Khi thất bại, file chính có bị ghi đè không?

- [`DocFile`][src-DocFile] · LuuDocFile.cpp, dòng 348
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`DocMotLuotMuon`][src-DocMotLuotMuon] · LuuDocFile.cpp, dòng 8
- [`MaTheLonNhat`][src-MaTheLonNhat] · QuanLyDocGia.cpp, dòng 450
- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → Luyện sửa trên bản sao](#muc-sua-thu)

---

<a name="muc-sua-thu" id="muc-sua-thu"></a>

## Luyện sửa trên bản sao

Đây là yêu cầu giả định. Hãy chọn một ca thử cho yêu cầu mới và một ca để kiểm tra hành vi cũ.

<a name="cau-131" id="cau-131"></a>

### Câu 131 · Đổi giới hạn xếp hạng

Giả sử thầy yêu cầu chỉ hiện năm đầu sách được mượn nhiều nhất. Trên bản sao, xác định phần cần sửa để cả kết quả, số vòng chọn và nhãn giao diện đều thống nhất. Không thay đổi lịch sử hay số lượt đã tính.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Tự chọn ca có dưới năm đầu, nhiều hơn năm đầu và hòa ở vị trí cuối. Làm sao kiểm tra mảng đầu sách vẫn giữ đúng thứ tự cho mục d sau khi xem báo cáo?

- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111
- [`ManHinhTop10Sach`][src-ManHinhTop10Sach] · BaoCao.cpp, dòng 188
- [`VeMucMenu`][src-VeMucMenu] · GiaoDien.cpp, dòng 193
- [`InDauSachTheoTheLoai`][src-InDauSachTheoTheLoai] · InDauSachTheoTheLoai.cpp, dòng 15

</details>

<a name="cau-132" id="cau-132"></a>

### Câu 132 · Tìm theo tác giả trên bản thử

Thêm một lựa chọn tìm theo một phần tên tác giả. Kho có hai sách khác tên cùng tác giả và một tên sách trùng với tên tác giả ấy nhưng do người khác viết. Tự định nghĩa kết quả mong muốn trước khi xác định chỗ sửa.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Tách việc tạo gợi ý, lấy giá trị khi chọn và in kết quả cuối. Nếu chỉ đổi nhãn hoặc ô gợi ý, ca thử nào sẽ phát hiện thiếu phần xử lý?

- [`ManHinhTimSach`][src-ManHinhTimSach] · BaoCao.cpp, dòng 158
- [`ManHinhTimTheoTen`][src-ManHinhTimTheoTen] · BaoCao.cpp, dòng 109
- [`GoiYSach`][src-GoiYSach] · GiaoDien.cpp, dòng 446
- [`XacNhanGoiY`][src-XacNhanGoiY] · GiaoDien.cpp, dòng 676
- [`TimDauSachTheoTen`][src-TimDauSachTheoTen] · TimSach.cpp, dòng 27

</details>

<a name="cau-133" id="cau-133"></a>

### Câu 133 · Chỉ đổi cách phá hòa

Trên bản thử, yêu cầu mới là nếu hai độc giả quá hạn bằng nhau thì mã thẻ lớn hơn đứng trước. Giữa những người có số ngày khác nhau vẫn ưu tiên người quá hạn lâu hơn. Em sẽ thay đổi phạm vi nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Tự chọn ba thẻ sao cho sắp hoàn toàn theo mã và đảo ngược toàn bộ kết quả đều bị phát hiện. Kiểm tra thêm mục b và vị trí các thẻ trong cây.

- [`SapXepDocGiaQuaHan`][src-SapXepDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 49
- [`ThuThapDocGiaQuaHan`][src-ThuThapDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 31
- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74
- [`InDocGiaTheoMaThe`][src-InDocGiaTheoMaThe] · InDanhSachDocGia.cpp, dòng 4

</details>

<a name="cau-134" id="cau-134"></a>

### Câu 134 · Báo cáo về những đầu chưa ai mượn

Trên bản sao, cần in toàn bộ đầu sách chưa từng được mượn theo tên. Xét một đầu chưa có cuốn, một đầu chỉ có cuốn từng mượn nay đã trả và một đầu có cuốn chưa từng rời kệ. Chốt cách hiểu trước khi đề xuất sửa.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao đổi riêng điều kiện dừng của Top 10 có thể bỏ sót kết quả? Thiết kế một kho có trên mười đầu thỏa mãn và một lần kiểm tra sau khi mở lại.

- [`DauSach`][src-DauSach] · 00_KhaiBaoChung.h, dòng 51
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111
- [`ManHinhTop10Sach`][src-ManHinhTop10Sach] · BaoCao.cpp, dòng 188

</details>

<a name="cau-135" id="cau-135"></a>

### Câu 135 · Đổi một tên sách mà vẫn tìm đúng cuốn

Giả sử được thêm thao tác sửa tên đầu sách từ `Van hoc` thành `Anh van` trong kho còn có `Hoa hoc` và `Toan`. Một cuốn của đầu đó đang được mượn. Hãy vẽ lại mảng dự kiến và xác định phần cần giữ nguyên.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Trên bản sao, chọn cách kiểm tra sau khi đổi tên ở cả tìm theo mã, in theo thể loại, liệt kê sách của độc giả và mở lại file. Nếu đổi cả ISBN thì vấn đề khác đi thế nào?

- [`TimViTriChenTheoTen`][src-TimViTriChenTheoTen] · NhapSach.cpp, dòng 71
- [`ThemDauSach`][src-ThemDauSach] · NhapSach.cpp, dòng 86
- [`TimCuonSachToanCuc`][src-TimCuonSachToanCuc] · CuonSach.cpp, dòng 58
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`InDauSachMotTheLoai`][src-InDauSachMotTheLoai] · InDauSachTheoTheLoai.cpp, dòng 3

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → Bảo vệ toàn bộ đồ án](#muc-tong-hop)

---

<a name="muc-tong-hop" id="muc-tong-hop"></a>

## Bảo vệ toàn bộ đồ án

Theo một thao tác qua phần của nhiều người và nêu cách kiểm chứng kết quả.

<a name="cau-136" id="cau-136"></a>

### Câu 136 · Một lần cấp thẻ tốn bao nhiêu?

Trong kho có 1.000 thẻ và rất nhiều lịch sử đã trả, cấp một thẻ mới rồi quay lại Tổng quan. Tách chi phí tìm chỗ chèn, xoay, lưu file và vẽ lại. Nếu lịch sử tăng mười lần trong khi số thẻ giữ nguyên, khâu nào đổi nhiều nhất?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Đặt hai mốc đo riêng cho hàm chèn và thao tác hoàn chỉnh. Nêu kích thước dữ liệu phải giữ cố định để kết luận về hiệu quả của cây. Vì sao đo cả thời gian chờ người gõ sẽ gây sai lệch?

- [`ManHinhThemDocGia`][src-ManHinhThemDocGia] · QuanLyDocGia.cpp, dòng 542
- [`ThemDocGiaAVL`][src-ThemDocGiaAVL] · QuanLyDocGia.cpp, dòng 136
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202
- [`GhiMotDocGia`][src-GhiMotDocGia] · LuuDocFile.cpp, dòng 158
- [`VeTongQuan`][src-VeTongQuan] · Menu.cpp, dòng 97

</details>

<a name="cau-137" id="cau-137"></a>

### Câu 137 · Một phiếu nhập đi qua cả dự án

Kho trống, tạo thẻ A và đầu sách B có hai cuốn. A mượn cuốn thứ hai, xem danh sách đang giữ rồi trả đúng ngày. Trước khi thoát và sau khi mở lại, hãy vẽ bốn cấu trúc và dự đoán kết quả ba mục h, i, j.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Chọn một bước để hủy giữa chừng rồi làm lại một lần. Dấu hiệu nào cho thấy thao tác bị ghi nhận hai lần? Phân biệt dữ liệu phải so theo giá trị với địa chỉ có thể đổi sau khi mở lại.

- [`ManHinhThemDocGia`][src-ManHinhThemDocGia] · QuanLyDocGia.cpp, dòng 542
- [`ManHinhThemDauSach`][src-ManHinhThemDauSach] · NhapSach.cpp, dòng 176
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50

</details>

<a name="cau-138" id="cau-138"></a>

### Câu 138 · Ai giữ trách nhiệm khi hai hàm cùng kiểm?

Thủ thư thấy lượt mượn bị từ chối. Một bạn muốn bỏ toàn bộ kiểm tra trong `MuonSach` vì đã kiểm ở giao diện. Hãy chọn một tình huống chỉ kiểm ở màn hình là chưa đủ và một tình huống kiểm ở hai mốc ngày khác nhau.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Viết bằng lời những điều bên gọi phải đảm bảo khi truyền tham chiếu đầu sách và cuốn. Nếu đổi giao diện mà giữ hàm nghiệp vụ, em cần thử lại những đường gọi nào ngoài bàn phím?

- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`TimCuonSachTrongDauSach`][src-TimCuonSachTrongDauSach] · CuonSach.cpp, dòng 44
- [`CoSachQuaHan7Ngay`][src-CoSachQuaHan7Ngay] · LichSuMuonTra.cpp, dòng 68
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66

</details>

<a name="cau-139" id="cau-139"></a>

### Câu 139 · Chương trình chạy đúng nhưng thầy hỏi cách viết

Lấy một họ tên, một ngày và một dòng file. Chỉ ra thao tác nào do nhóm tự duyệt ký tự, thao tác nào dùng luồng chuẩn C++ và thao tác nào cần Windows. Với quy định không dùng hàm xử lý chuỗi có sẵn, em cần nói rõ phạm vi nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Giả sử máy khác sang năm 2027. So sánh thử năm xuất bản 2027 ở hàm kiểm năm riêng và đường thêm đầu sách thật. Có được kết luận chương trình từ chối chỉ vì nhìn thấy một hằng năm không?

- [`DoDaiChuoi`][src-DoDaiChuoi] · 01_HamTienIch.cpp, dòng 5
- [`KhoangTrang`][src-KhoangTrang] · 01_HamTienIch.cpp, dòng 17
- [`LaChuoiRong`][src-LaChuoiRong] · 01_HamTienIch.cpp, dòng 21
- [`SoSanhBang`][src-SoSanhBang] · 01_HamTienIch.cpp, dòng 35
- [`DocMotDocGia`][src-DocMotDocGia] · LuuDocFile.cpp, dòng 66
- [`KhoiTaoManHinh`][src-KhoiTaoManHinh] · GiaoDien.cpp, dòng 47
- [`LaNamHopLe`][src-LaNamHopLe] · 01_HamTienIch.cpp, dòng 30
- [`HopLeDauSach`][src-HopLeDauSach] · NhapSach.cpp, dòng 20
- [`HomNay`][src-HomNay] · 01_HamTienIch.cpp, dòng 313

</details>

<a name="cau-140" id="cau-140"></a>

### Câu 140 · Bài tổng hợp trước buổi bảo vệ

Dùng lại mẫu 100 nguyên gốc tại 22/12/2026. Thẻ 4 thử mượn cuốn `9786040000019#3`, trả cuốn `9786040000019#1` rồi thử mượn `#3` lần nữa. Sau đó xem Tổng quan, h, i, j và mở lại. Tự ghi dự đoán trước khi kiểm tra.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu lần lưu ngay sau lần mượn thứ hai thất bại và chương trình kết thúc mà không lưu thêm, hãy đối chiếu trạng thái sau lần lưu thành công gần nhất. Mỗi người trong nhóm chọn một cấu trúc, chỉ ra hàm ghi thay đổi và một dấu hiệu kiểm chứng ở phần của bạn khác.

- [`ManHinhMuonSach`][src-ManHinhMuonSach] · MuonSach.cpp, dòng 123
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`XuLyTra`][src-XuLyTra] · TraSach.cpp, dòng 18
- [`LuuSauThayDoi`][src-LuuSauThayDoi] · LuuDocFile.cpp, dòng 408
- [`VeTongQuan`][src-VeTongQuan] · Menu.cpp, dòng 97
- [`LietKeSachDangMuon`][src-LietKeSachDangMuon] · SachDangMuon.cpp, dòng 5
- [`InDanhSachDocGiaQuaHan`][src-InDanhSachDocGiaQuaHan] · DocGiaQuaHan.cpp, dòng 74
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

[↑ Mục lục](#muc-luc) · [Tiếp theo → Phụ lục · Sáu tình huống ngoài đề](#muc-mo-rong)

---

<a name="muc-mo-rong" id="muc-mo-rong"></a>

## Phụ lục · Sáu tình huống ngoài đề

Dành cho lượt ôn sau. Nêu rõ hành vi hiện tại của code trước khi bàn về quy định mới.

<a name="cau-65" id="cau-65"></a>

### Câu 65 · Hai quầy cùng mở một file

Giả sử hai quầy mở cùng dữ liệu khi cuốn X còn trên kệ. Quầy A cho An mượn và thoát xong. Quầy B vẫn giữ phiên cũ, cho Bình mượn X rồi thoát. Các lần ghi diễn ra lần lượt và đều thành công. Khi mở lại, em dự đoán còn thấy những lượt nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Vì sao thử hai lần mượn liên tiếp trong một phiên chưa đủ để đánh giá tình huống này? Hãy nêu giới hạn của bản hiện tại và điểm cần kiểm soát nếu mở rộng.

- [`main`][src-main] · main.cpp, dòng 4
- [`MoDuLieuBanDau`][src-MoDuLieuBanDau] · LuuDocFile.cpp, dòng 368
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`TrungLichMuon`][src-TrungLichMuon] · MuonSach.cpp, dòng 5
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202

</details>

<a name="cau-66" id="cau-66"></a>

### Câu 66 · Gia hạn hay tạo lượt mới?

Giả sử thư viện cho phép gia hạn một lần. An mượn X ngày 01/12, xin gia hạn ngày 05/12 và vẫn giữ cuốn đó. Một bạn đề nghị ghi trả rồi cho mượn lại ngay. Lúc mở lại, lịch sử và Top 10 có phản ánh đúng số lần mượn thật không?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu phải giữ được cả ngày mượn gốc và thời hạn mới, những báo cáo nào cần phân biệt hai mốc? Chỗ nào trong dữ liệu hiện tại chưa biểu đạt được yêu cầu này?

- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`CoSachQuaHan7Ngay`][src-CoSachQuaHan7Ngay] · LichSuMuonTra.cpp, dòng 68
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50

</details>

<a name="cau-67" id="cau-67"></a>

### Câu 67 · Một người đặt, hai bản sách

Giả sử cho phép đặt trước một đầu sách có hai bản đều đang được mượn. An đặt trước Bình. An hủy yêu cầu ngay trước khi bản thứ hai được trả. Thủ thư cần biết những gì để xác định ai có quyền mượn tiếp?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu ban đầu An chỉ đặt đúng bản thứ nhất, điều gì thay đổi? Chỉ ra thông tin nào đã có và thông tin nào phải xin phép bổ sung. Tránh tính yêu cầu đặt như một lượt mượn thật.

- [`DauSach`][src-DauSach] · 00_KhaiBaoChung.h, dòng 51
- [`CuonSach`][src-CuonSach] · 00_KhaiBaoChung.h, dòng 40
- [`MuonTra`][src-MuonTra] · 00_KhaiBaoChung.h, dòng 93
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`TraSach`][src-TraSach] · TraSach.cpp, dòng 4

</details>

<a name="cau-68" id="cau-68"></a>

### Câu 68 · Đổi chính sách giữa một lượt mượn

Giả sử từ 15/12, giảng viên được mượn 10 cuốn trong 30 ngày, sinh viên vẫn theo mức cũ. Một giảng viên mượn ngày 12/12, đến 20/12 mới quay lại. Trước khi kết luận có quá hạn, nhóm cần chốt quy tắc gì cho lượt cũ?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Cho hai lựa chọn chính sách và dự đoán kết quả từng lựa chọn. Đối chiếu nơi kiểm tra lúc mượn, lúc đọc file và lúc in danh sách quá hạn.

- [`DocGia`][src-DocGia] · 00_KhaiBaoChung.h, dòng 105
- [`MuonSach`][src-MuonSach] · MuonSach.cpp, dòng 25
- [`KiemTraTungNgayMuon`][src-KiemTraTungNgayMuon] · LichSuMuonTra.cpp, dòng 188
- [`SoNgayQuaHan`][src-SoNgayQuaHan] · LichSuMuonTra.cpp, dòng 139
- [`TinhSoNgayQuaHanLonNhat`][src-TinhSoNgayQuaHanLonNhat] · DocGiaQuaHan.cpp, dòng 3

</details>

<a name="cau-69" id="cau-69"></a>

### Câu 69 · Top 10 riêng tháng 11

Một đầu sách có ba lượt ở ba cuốn, từ 30/10 đến 02/11, từ 01/11 đến 01/11 và từ 30/11 đến 02/12 năm 2026. Báo cáo A đếm lượt bắt đầu trong tháng 11. Báo cáo B đếm mỗi lượt một lần nếu có ít nhất một đêm giữ sách bắt đầu trong tháng 11, kể cả đêm 30/11 sang 01/12. Đánh dấu từng lượt thuộc A, B hay cả hai rồi tính tổng từng báo cáo.

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Nếu hai báo cáo cho cùng tổng, em kiểm tra thế nào để biết chúng có đếm cùng những lượt mượn hay không? Cần dùng dữ liệu nào để lập cả hai báo cáo mà vẫn giữ nguyên Top 10 hiện tại?

- [`MuonTra`][src-MuonTra] · 00_KhaiBaoChung.h, dòng 93
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

<a name="cau-70" id="cau-70"></a>

### Câu 70 · Dọn lịch sử trước khi nộp

Giả sử thủ thư đề xuất bỏ các lượt đã trả cách đây hơn hai năm. Một đầu sách có 20 lượt cũ sẽ bị bỏ và 2 lượt gần đây được giữ. Trước khi dọn, bộ đếm trên RAM là 22. Nếu chỉ cắt lịch sử rồi lưu và mở lại, hai lần xem Top 10 có thể khác nhau thế nào?

<details>
<summary>Hỏi tiếp và đối chiếu code</summary>

Một thẻ chỉ có lịch sử cũ cũng bị ảnh hưởng. Thử yêu cầu xóa thẻ trước và sau khi dọn. Em sẽ cần thống nhất quy tắc lưu trữ nào trước khi chấp nhận đề xuất?

- [`XoaDocGia`][src-XoaDocGia] · QuanLyDocGia.cpp, dòng 371
- [`GhiMotDocGia`][src-GhiMotDocGia] · LuuDocFile.cpp, dòng 158
- [`LuuFile`][src-LuuFile] · LuuDocFile.cpp, dòng 202
- [`KhoiTaoSoLuotMuon`][src-KhoiTaoSoLuotMuon] · Top10Sach.cpp, dòng 50
- [`InTop10Sach`][src-InTop10Sach] · Top10Sach.cpp, dòng 111

</details>

[↑ Mục lục](#muc-luc)

---

<a name="tra-file" id="tra-file"></a>

## Tra theo file mã nguồn

Nếu thầy mở sẵn một file, dùng bảng này để tìm tình huống liên quan. Khi xem một hàm, hãy kiểm tra cả nơi gọi nó.

| File | Việc cần giải thích | Câu nên thử |
|---|---|---|
| [00_KhaiBaoChung.h](../04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h) | Bốn cấu trúc theo đề, con trỏ và dữ liệu bổ sung | [72](#cau-72), [73](#cau-73), [75](#cau-75) |
| [main.cpp](../04_CodeCuoiCung/MaNguon/main.cpp) | Khởi động, sao lưu và kết thúc phiên | [71](#cau-71), [64](#cau-64), [45](#cau-45) |
| [Menu.cpp](../04_CodeCuoiCung/MaNguon/Menu.cpp) | Điều hướng và số liệu Tổng quan | [57](#cau-57), [74](#cau-74) |
| [01_HamTienIch.cpp](../04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp) | So chuỗi, xử lý số, ngày lịch và ngày giao dịch | [54](#cau-54), [59](#cau-59), [77](#cau-77), [117](#cau-117) |
| [QuanLyDocGia.cpp](../04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp) | Cấp mã, liên kết AVL, sửa và xóa thẻ | [06](#cau-06), [08](#cau-08), [47](#cau-47), [79](#cau-79) |
| [InDanhSachDocGia.cpp](../04_CodeCuoiCung/MaNguon/InDanhSachDocGia.cpp) | Duyệt cây, gom địa chỉ và đổi thứ tự hiển thị | [31](#cau-31), [81](#cau-81), [82](#cau-82), [83](#cau-83) |
| [NhapSach.cpp](../04_CodeCuoiCung/MaNguon/NhapSach.cpp) | Vị trí chèn, kiểm tra đầu sách và nhập nhiều cuốn | [51](#cau-51), [86](#cau-86), [90](#cau-90) |
| [CuonSach.cpp](../04_CodeCuoiCung/MaNguon/CuonSach.cpp) | Mã, vị trí và liên kết các bản sách | [13](#cau-13), [88](#cau-88), [89](#cau-89) |
| [InDauSachTheoTheLoai.cpp](../04_CodeCuoiCung/MaNguon/InDauSachTheoTheLoai.cpp) | In đủ các nhóm và giữ thứ tự trong mỗi nhóm | [32](#cau-32), [91](#cau-91), [92](#cau-92) |
| [TimSach.cpp](../04_CodeCuoiCung/MaNguon/TimSach.cpp) | So khớp từ khóa và in thông tin từng cuốn | [18](#cau-18), [52](#cau-52), [93](#cau-93) |
| [MuonSach.cpp](../04_CodeCuoiCung/MaNguon/MuonSach.cpp) | Kiểm tra, ghi nhận mượn và cập nhật bộ đếm | [21](#cau-21), [96](#cau-96), [99](#cau-99) |
| [LichSuMuonTra.cpp](../04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp) | Nối lượt, tra lịch sử, kiểm tra theo từng mốc | [26](#cau-26), [55](#cau-55), [63](#cau-63), [100](#cau-100) |
| [TraSach.cpp](../04_CodeCuoiCung/MaNguon/TraSach.cpp) | Chọn đúng cuốn, trả và ghi mất | [27](#cau-27), [101](#cau-101), [102](#cau-102), [103](#cau-103) |
| [SachDangMuon.cpp](../04_CodeCuoiCung/MaNguon/SachDangMuon.cpp) | Từ mã đang mượn tới đúng đầu sách | [03](#cau-03), [30](#cau-30), [105](#cau-105) |
| [DocGiaQuaHan.cpp](../04_CodeCuoiCung/MaNguon/DocGiaQuaHan.cpp) | Thứ tự người quá hạn và giới hạn báo cáo | [33](#cau-33), [106](#cau-106), [108](#cau-108), [109](#cau-109) |
| [Top10Sach.cpp](../04_CodeCuoiCung/MaNguon/Top10Sach.cpp) | Đếm lại từ lịch sử và chọn tối đa mười hạng | [35](#cau-35), [111](#cau-111), [113](#cau-113), [114](#cau-114) |
| [LuuDocFile.cpp](../04_CodeCuoiCung/MaNguon/LuuDocFile.cpp) | Kiểm tra nhiều phần của file và ghi ra đĩa | [04](#cau-04), [36](#cau-36), [119](#cau-119), [120](#cau-120) |
| [BaoCao.cpp](../04_CodeCuoiCung/MaNguon/BaoCao.cpp) | Chuyển nội dung hàm in sang bảng có phân trang | [85](#cau-85), [93](#cau-93), [125](#cau-125) |
| [GiaoDien.cpp](../04_CodeCuoiCung/MaNguon/GiaoDien.cpp) | Đọc phím, vẽ đúng vị trí và hiển thị gợi ý | [56](#cau-56), [121](#cau-121), [122](#cau-122), [124](#cau-124) |

[↑ Mục lục](#muc-luc)

[src-BangGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L365
[src-CanBangLai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L231
[src-CapNhatLuotTra]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L82
[src-CayDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L130
[src-ChonChucNang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L114
[src-ChonMenu]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L333
[src-ChuaChuoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/TimSach.cpp#L5
[src-ChuanHoaChuoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L230
[src-ChuanHoaChuoiSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L68
[src-ChuanHoaISBN]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L122
[src-ChuanHoaTen]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L244
[src-ChuoiNgay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L325
[src-ChuoiThanhSo]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L271
[src-CoSachQuaHan7Ngay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L68
[src-ConGiuVaoNgay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L62
[src-CuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L40
[src-DanhDauMatSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L116
[src-DanhSachDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L72
[src-DauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L51
[src-DemCuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L116
[src-DemCuonToanThuVien]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L12
[src-DemDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Top10Sach.cpp#L14
[src-DemDongBaoCao]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L5
[src-Dem_so_sach_dang_muon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L29
[src-DoDaiChuoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L5
[src-DocFile]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L348
[src-DocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L105
[src-DocMotDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L66
[src-DocMotLuotMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L8
[src-DocNgay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L339
[src-DocPhanSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L234
[src-DocPhim]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L104
[src-DocPhimTrongO]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L574
[src-DoiMucChon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L312
[src-Doirangay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L198
[src-DongBatDauBang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L563
[src-DongGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L359
[src-DungGioiHanMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L222
[src-DungTruoc]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L149
[src-DuyetGiuaDem]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Top10Sach.cpp#L6
[src-DuyetGiuaThuThap]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Top10Sach.cpp#L22
[src-GhiDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L194
[src-GhiMotDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L158
[src-GhiMotLuotMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L128
[src-GoiYCuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L416
[src-GoiYDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L397
[src-GoiYSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L446
[src-HienConTro]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L69
[src-HieuChinhDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L416
[src-HomNay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L313
[src-HopLeDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L20
[src-HopLePhaiDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L47
[src-HopLeTenSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L4
[src-HopLeTrangThaiMuonTra]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L58
[src-HopLeTrangThaiSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L53
[src-HopLeTrangThaiThe]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L63
[src-HopLeVanBan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L106
[src-HopLeViTri]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L13
[src-HuyCayDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L410
[src-HuyDanhSachDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L124
[src-HuyDanhSachMuonTra]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L101
[src-Huydocgia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L391
[src-InCot]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L151
[src-InDanhSachDocGiaQuaHan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/DocGiaQuaHan.cpp#L74
[src-InDauSachMotTheLoai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDauSachTheoTheLoai.cpp#L3
[src-InDauSachTheoTheLoai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDauSachTheoTheLoai.cpp#L15
[src-InDocGiaTheoMaThe]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDanhSachDocGia.cpp#L4
[src-InDocGiaTheoTen]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDanhSachDocGia.cpp#L97
[src-InDuCot]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L130
[src-InSachDangMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/MuonSach.cpp#L62
[src-InSoTrang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L790
[src-InTai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L115
[src-InThongTinDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L470
[src-InTop10Sach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Top10Sach.cpp#L111
[src-KhoangCachNgay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L223
[src-KhoangTrang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L17
[src-KhoiTaoManHinh]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L47
[src-KhoiTaoSoLuotMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Top10Sach.cpp#L50
[src-KiemTraTungCuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L298
[src-KiemTraTungNgayMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L188
[src-LaByteTiepTheo]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L124
[src-LaChuoiRong]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L21
[src-LaNamHopLe]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L30
[src-LayDanhSachDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Top10Sach.cpp#L38
[src-LichSuHopLe]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L333
[src-LietKeSachDangMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/SachDangMuon.cpp#L5
[src-LocGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L544
[src-LuuFile]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L202
[src-LuuSauThayDoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L408
[src-MaSachDangMuonThu]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/TraSach.cpp#L55
[src-MaTheLonNhat]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L450
[src-ManHinhDocGiaQuaHan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L181
[src-ManHinhHieuChinhDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L562
[src-ManHinhInDanhSachDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L73
[src-ManHinhInDauSachTheoTheLoai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L102
[src-ManHinhMuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/MuonSach.cpp#L123
[src-ManHinhNhapSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L341
[src-ManHinhQuanLyDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L617
[src-ManHinhSachDangMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L171
[src-ManHinhThanhLySach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L314
[src-ManHinhThemCuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L284
[src-ManHinhThemDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L176
[src-ManHinhThemDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L542
[src-ManHinhTimSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L158
[src-ManHinhTimTheoMa]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L127
[src-ManHinhTimTheoTen]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L109
[src-ManHinhTop10Sach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L188
[src-ManHinhTraSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/TraSach.cpp#L72
[src-ManHinhXoaDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L591
[src-MenuChinh]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L136
[src-MoDuLieuBanDau]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L368
[src-MuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/MuonSach.cpp#L25
[src-MuonTra]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L93
[src-NamNhuan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L136
[src-NgayGiaoDichHopLe]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L192
[src-NgayHopLe]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L175
[src-NgayThang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L30
[src-NgayTruoc]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L185
[src-NhapChuoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L617
[src-NhapCoGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L706
[src-NhapHoTenPhai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L514
[src-NhapMaTheTimDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L490
[src-NhapNgay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L755
[src-NhapSo]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L740
[src-NhapSoCuonVaViTri]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L143
[src-NutDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L120
[src-ONhap]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L291
[src-SapXepDocGiaQuaHan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/DocGiaQuaHan.cpp#L49
[src-SapXepDocGiaTheoTen]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDanhSachDocGia.cpp#L65
[src-SapXepLichSu]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L169
[src-SetColor]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L87
[src-SinhMaSachTuDong]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L67
[src-SinhMaTheTiepTheo]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L464
[src-SoNgayQuaHan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L139
[src-SoNgayTrongThang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L143
[src-SoSanhBang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L35
[src-SoSanhChuoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L88
[src-SoSanhChuoiThuCong]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDanhSachDocGia.cpp#L37
[src-SoThanhChuoi]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L258
[src-SuaNoiDung]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L589
[src-TachISBNTuMaSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L31
[src-TachNutNhoNhat]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L292
[src-TachTruong]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/01_HamTienIch.cpp#L288
[src-TenTrangThaiSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L801
[src-ThemCacCuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L169
[src-ThemCuonSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L110
[src-ThemCuonSachCoMa]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L91
[src-ThemDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L86
[src-ThemDocGiaAVL]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L136
[src-ThemDongGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L377
[src-ThongBao]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L274
[src-ThuThapDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/InDanhSachDocGia.cpp#L20
[src-ThuThapDocGiaQuaHan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/DocGiaQuaHan.cpp#L31
[src-ThuThapLichSu]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LuuDocFile.cpp#L280
[src-ThuVien]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/00_KhaiBaoChung.h#L140
[src-TimCuonSachToanCuc]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L58
[src-TimCuonSachTrongDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/CuonSach.cpp#L44
[src-TimDauSachTheoISBN]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L62
[src-TimDauSachTheoTen]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/TimSach.cpp#L27
[src-TimMuonDangMuonTheoMa]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L43
[src-TimViTriChenTheoTen]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/NhapSach.cpp#L71
[src-TinhSoNgayQuaHanLonNhat]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/DocGiaQuaHan.cpp#L3
[src-TraSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/TraSach.cpp#L4
[src-TrungLichMuon]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/MuonSach.cpp#L5
[src-VeBangDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L71
[src-VeBangGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L521
[src-VeDauBang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L495
[src-VeDongDauSach]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L42
[src-VeDongGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L488
[src-VeGiaTri]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L610
[src-VeKhung]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L168
[src-VeManHinh]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L253
[src-VeMenuTrai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L231
[src-VeMucMenu]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L193
[src-VeOSoLieu]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L30
[src-VeTongQuan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/Menu.cpp#L97
[src-VeTrangBaoCao]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L15
[src-XacNhan]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L288
[src-XacNhanGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L676
[src-XemBaoCao]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/BaoCao.cpp#L45
[src-XoaDocGia]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L371
[src-XoaManHinh]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L96
[src-XoaNutAVL]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L315
[src-XoaVung]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L157
[src-XoayPhai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L81
[src-XoayTrai]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L26
[src-XuLyPhimGoiY]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L635
[src-XuLyPhimTrang]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L774
[src-XuLyTra]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/TraSach.cpp#L18
[src-gotoxy]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/GiaoDien.cpp#L81
[src-main]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/main.cpp#L4
[src-them_cay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L225
[src-them_lich_su]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/LichSuMuonTra.cpp#L6
[src-tim_cay]: https://github.com/ntienthanh195/do-an-thu-vien/blob/5a777998a60fdc01e1a2a799a528a14565e1ea59/04_CodeCuoiCung/MaNguon/QuanLyDocGia.cpp#L7
