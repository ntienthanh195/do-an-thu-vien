#include "00_KhaiBaoChung.h"

// [THANH] Chuyen tu ban Thanh gui ngay 01/11/2026, giu nguyen logic.

// [THANH] Phan code Thanh cung cap/phu trach.
void them_lich_su(NutDocGia &q, MuonTra muontra)
{
	MuonTra* muontraa=new MuonTra;
	*muontraa= muontra;
	muontraa->next = nullptr;
	MuonTra* p=q.thongTin.dsMuonTra;
	while(p!=nullptr && p->next!=nullptr)
	{
		p=p->next;

	}
	if(p==nullptr)
	{
		p=muontraa;
		q.thongTin.dsMuonTra=p;
	}
	else
	{
		p->next=muontraa;
	}
}

// [THANH] Phan code Thanh cung cap/phu trach.
int Dem_so_sach_dang_muon(NutDocGia &q)
{
	int sachdangmuon=0;
	MuonTra* p=q.thongTin.dsMuonTra;
	while(p!=nullptr)
	{
		if(p->trangThai==0)
		sachdangmuon++;
		p=p->next;
	}
	return sachdangmuon;
}

// [THANH] Phan code Thanh cung cap/phu trach.
MuonTra* TimMuonDangMuonTheoMa(NutDocGia &q,string maSach)
{

	MuonTra* p=q.thongTin.dsMuonTra;
	while(p!=nullptr)
	{
		if(p->maSach==maSach&&p->trangThai==0)
		{
			return p;
		}
		p=p->next;
	}
	return nullptr;

}

// [THANH] Phan code Thanh cung cap/phu trach.
// [AI ho tro] Xet tai ngay giao dich, ke ca sach da tra sau ngay do.
// Cung ngay thi tinh tra truoc, muon sau.
static bool ConGiuVaoNgay(const MuonTra &luot, const NgayThang &ngay)
{
    if (NgayTruoc(ngay, luot.ngayMuon)) return false;
    return luot.trangThai == MUON_DANG_MUON || NgayTruoc(ngay, luot.ngayTra);
}

bool CoSachQuaHan7Ngay(const NutDocGia &docgia, NgayThang ngayktra)
{
    const MuonTra *q = docgia.thongTin.dsMuonTra;
    while (q != nullptr)
    {
        if (ConGiuVaoNgay(*q, ngayktra) && SoNgayQuaHan(q->ngayMuon, ngayktra) > 0)
            return true;
        q = q->next;
    }
    return false;
}

// [THANH] Phan code Thanh cung cap/phu trach.
// Chi cap nhat lich su; chua cap nhat trang thai cuon sach.
bool CapNhatLuotTra(const NutDocGia &docgia,string masach, NgayThang ngaytrasach )
{
	MuonTra* q = docgia.thongTin.dsMuonTra;
	while(q!=nullptr && (q->maSach!=masach || q->trangThai!=0 ))
	{
		q=q->next;
	}
	if(q==nullptr)
	{
		return false;
	}
    if (!NgayGiaoDichHopLe(ngaytrasach) || NgayTruoc(ngaytrasach, q->ngayMuon))
        return false;
	q->ngayTra=ngaytrasach;
	q->trangThai=1;
	return true;
}

// [THANH] Phan code Thanh cung cap/phu trach.
void HuyDanhSachMuonTra(NutDocGia &docgia)
{
    MuonTra* q = docgia.thongTin.dsMuonTra;

    while (q != nullptr)
    {
        MuonTra* p = q;
        q = q->next;
        delete p;
    }

    docgia.thongTin.dsMuonTra = nullptr;
}

// [THANH] Thành phụ trách.
bool DanhDauMatSach(NutDocGia &docgia, const string &masach)
{
    MuonTra* p=docgia.thongTin.dsMuonTra;
    if(p==nullptr)
    {
        return false;
    }
    while(p->maSach!=masach || p->trangThai ==1 || p->trangThai ==2)
    {
        p=p->next;
        if(p==nullptr)
        {
            return false;
        }
    }

    if(p->maSach==masach)
    {
        p->trangThai=2;
        return true;
    }
    return false;
}
int SoNgayQuaHan(NgayThang ngayMuon, NgayThang ngayXet)
{
    long long k = KhoangCachNgay(ngayMuon, ngayXet);
    if (k < HAN_MUON)
        return 0;
    return (int)(k - HAN_MUON + 1);
}

// [AI ho tro] Dung chung phep sap xep cho hai phep kiem tra lich su.
// Khi doc kho sach thi gom theo ma cuon. Khi xet mot doc gia thi chi can ngay.
static bool DungTruoc(const MuonTra &a, const MuonTra &b, bool gomTheoCuon)
{
    if (gomTheoCuon && a.maSach != b.maSach)
        return a.maSach < b.maSach;
    if (NgayTruoc(a.ngayMuon, b.ngayMuon)) return true;
    if (NgayTruoc(b.ngayMuon, a.ngayMuon)) return false;

    // Cung ngay muon, xet luot ket thuc ngay hom do truoc luot giu qua dem.
    bool aXongTrongNgay = a.trangThai != MUON_DANG_MUON && !NgayTruoc(a.ngayMuon, a.ngayTra);
    bool bXongTrongNgay = b.trangThai != MUON_DANG_MUON && !NgayTruoc(b.ngayMuon, b.ngayTra);
    if (aXongTrongNgay != bXongTrongNgay) return aXongTrongNgay;

    // Cung cuon: tra xong moi co the muon lai roi bao mat.
    if (gomTheoCuon && a.trangThai != b.trangThai)
        return a.trangThai == MUON_DA_TRA;

    return false;
}

// Merge sort tren doan [dau, cuoi). Chi doi vi tri cac con tro trong mang tam.
void SapXepLichSu(const MuonTra *ds[], const MuonTra *tam[], int dau, int cuoi, bool gomTheoCuon)
{
    if (cuoi - dau < 2) return;
    int giua = dau + (cuoi - dau) / 2;
    SapXepLichSu(ds, tam, dau, giua, gomTheoCuon);
    SapXepLichSu(ds, tam, giua, cuoi, gomTheoCuon);

    int i = dau, j = giua;
    for (int k = dau; k < cuoi; k++)
    {
        if (j == cuoi || (i < giua && DungTruoc(*ds[i], *ds[j], gomTheoCuon)))
            tam[k] = ds[i++];
        else
            tam[k] = ds[j++];
    }
    for (int k = dau; k < cuoi; k++) ds[k] = tam[k];
}

// Kiem tra tung ngay co phat sinh muon vi chi luc do so sach moi tang.
static bool KiemTraTungNgayMuon(const MuonTra *ds[], int n, string *loi)
{
    const MuonTra *dangGiu[MAX_SACH_MUON];
    int soCuon = 0;
    for (int i = 0; i < n; ++i)
    {
        // Duoc tra truoc va muon lai ngay trong cung ngay.
        int conLai = 0;
        for (int j = 0; j < soCuon; ++j)
        {
            const MuonTra *cu = dangGiu[j];
            if (!ConGiuVaoNgay(*cu, ds[i]->ngayMuon)) continue;

            // Luot chen lui ngay cung co the khien mot luot sau do vi pham.
            if (SoNgayQuaHan(cu->ngayMuon, ds[i]->ngayMuon) > 0)
            {
                if (loi != nullptr)
                    *loi = "Độc giả còn sách quá hạn vào ngày " + ChuoiNgay(ds[i]->ngayMuon) + ".";
                return false;
            }
            dangGiu[conLai++] = cu;
        }
        soCuon = conLai;
        if (soCuon >= MAX_SACH_MUON)
        {
            if (loi != nullptr) *loi = "Ngày mượn này khiến độc giả giữ quá 3 cuốn cùng lúc.";
            return false;
        }
        dangGiu[soCuon++] = ds[i];
    }
    return true;
}

// Doc file thi chi xet lich su. Khi cho muon, thu them luot moi truoc khi ghi that.
bool DungGioiHanMuon(const DocGia &docGia, const MuonTra *luotMoi, string *loi)
{
    int n = 0;
    for (const MuonTra *p = docGia.dsMuonTra; p != nullptr; p = p->next)
        ++n;
    if (luotMoi != nullptr) ++n;
    if (n < 2) return true; // Chi hai luot cung da co the vi pham han muon.

    const MuonTra **ds = new const MuonTra*[n];
    const MuonTra **tam = new const MuonTra*[n];
    int i = 0;
    for (const MuonTra *p = docGia.dsMuonTra; p != nullptr; p = p->next)
        ds[i++] = p;
    if (luotMoi != nullptr) ds[i] = luotMoi;

    SapXepLichSu(ds, tam, 0, n, false);
    bool hopLe = KiemTraTungNgayMuon(ds, n, loi);
    delete[] tam;
    delete[] ds;
    return hopLe;
}
