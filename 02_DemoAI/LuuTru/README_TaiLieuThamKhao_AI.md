# Tài liệu tham khảo AI cho đồ án Thư viện

## Bản mới nhất (16/11/2026): dùng bản này để ôn vấn đáp

- **[Code bản viết lại gọn](../BAN_VIET_LAI_GON/README.md)**: đủ chức năng a–j, chỉ dùng struct của đề (thêm một trường `height` cho cây AVL), giao diện có thanh menu bên trái và trang Tổng quan. Mã nguồn trong [BAN_VIET_LAI_GON/MaNguon](../BAN_VIET_LAI_GON/MaNguon); chạy `BienDich.bat` để biên dịch.
- **[Bộ 167 câu hỏi vấn đáp](../../01_CauHoiVanDap/BO_CAU_HOI_VAN_DAP.md)**: bám đúng code trên, mỗi câu chỉ vào file và dòng, có gợi ý trả lời. Gồm câu "vì sao em làm cách này", chạy tay thuật toán, bẫy khi người dùng thao tác, tình huống thực tế và sửa code tại chỗ.

Hai bộ câu hỏi bên dưới (86 câu lý thuyết và 325 câu tình huống) được soạn cho bản demo cũ ngày 21/10, **không còn khớp code mới**; giữ lại để tra cứu.

---

## Tài liệu cũ

### Ôn Thư viện — bộ 86 câu lý thuyết và bộ 325 câu tình huống

## Chọn đúng bộ câu hỏi

- **[86 câu hỏi lý thuyết CTDL](../../01_CauHoiVanDap/BO_86_CAU_HOI_LY_THUYET_CTDL/README.md)** — cấu trúc dữ liệu, bất biến, phản ví dụ và phân tích giải thuật theo Chương I, III–VI; không gồm Chương II. Có đáp án riêng và 27 phần hỏi tiếp. **[Tải ZIP bộ 86](../../01_CauHoiVanDap/BO_86_CAU_HOI_LY_THUYET_CTDL.zip)**.
- **[325 câu tình huống đồ án Thư viện](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/README.md)** — nghiệp vụ, truy vết và bảo vệ code tham khảo; chia theo thành viên như các liên kết bên dưới.

Hai bộ độc lập về mã câu và bổ sung cho nhau; bộ 86 không thay thế hoặc gộp vào bộ 325.

**Muốn đọc code dễ hơn:** [bản code dễ đọc, giữ giao diện console](DEMO_DE_DOC_CPP11/README.md) · [tải ZIP có file chạy](DEMO_DE_DOC_CPP11.zip). Bản bổ sung dùng `using namespace std`, hàm và con trỏ thường ở phần nghiệp vụ; phần hỗ trợ console tách riêng. Bộ 325 câu bên dưới vẫn dẫn bản demo gốc, chưa đổi số dòng/đáp án helper theo bản bổ sung.

**325 câu đã đồng bộ với demo C++11.** Chọn phần của mình, tự trả lời rồi mở đáp án; sau đó hỏi chéo các phần còn lại.

- **[Thái — 100 câu](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/01_CAU_HOI.md#thai)** · [Đáp án](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/02_DAP_AN.md#thai) — sách, tìm kiếm, thống kê.
- **[Thành — 100 câu](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/01_CAU_HOI.md#thanh)** · [Đáp án](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/02_DAP_AN.md#thanh) — độc giả, mượn–trả.
- **[Tấn — 100 câu](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/01_CAU_HOI.md#tan)** · [Đáp án](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/02_DAP_AN.md#tan) — liệt kê, giao diện.
- **[Cả nhóm — 25 câu](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/01_CAU_HOI.md#chung)** · [Đáp án](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/02_DAP_AN.md#chung) — ghép hệ thống, lưu file, xử lý lỗi.

Chưa biết bắt đầu từ đâu: **[20 câu ôn trước](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/01_CAU_HOI.md#on-truoc)** (đã nằm trong 325 câu). Tìm câu bằng **Ctrl+F** với mã hoặc từ khóa.

**[Tải bộ đầy đủ: câu hỏi + đáp án + demo](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI.zip)** — chọn **Download raw file**. Giải nén, mở `README.md` để ôn; chạy `ThamKhao/ChayDemo.bat` để xem demo.

[Mã nguồn C++11](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/MaNguon) · [Cách chạy/build](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/README.md) · [Yêu cầu cần hỏi thầy](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/01_YEU_CAU_VA_GIA_DINH.md)

Đây là bản tham khảo AI; mã nhóm tự viết nằm riêng ở `MaNguon` tại gốc repo.

<details>
<summary>Thông tin phiên bản và kiểm chứng (khi cần tra cứu)</summary>

Đồng bộ ngày 21/10/2026 với snapshot C++11 `1c4510c`. Tên file trong câu hỏi mở code đi kèm; liên kết hàm/số dòng mở đúng snapshot trên GitHub và cần Internet.

[Phạm vi đồng bộ 325 câu](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/DONG_BO_VAN_DAP_CPP11.md) · [Kiểm chứng demo](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/KIEM_CHUNG_CPP11.md) · [Nguyên văn đề 3](../../01_CauHoiVanDap/LuuTru/BO_DOI_DAP_THU_VIEN_100_MOI_NGUOI/ThamKhao/NGUYEN_VAN_DE_3_THU_VIEN.txt)

Đã kiểm đồng bộ tài liệu, liên kết và ZIP; chưa chạy riêng toàn bộ 325 tình huống/câu phụ. Các kết quả kiểm thử ứng dụng có phạm vi riêng trong báo cáo.

[Tải riêng demo, không kèm câu hỏi](DEMO_THU_VIEN_CPP11.zip).

</details>
