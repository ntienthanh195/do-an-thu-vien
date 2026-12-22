#include "00_KhaiBaoChung.h"

void InDauSachMotTheLoai(const DanhSachDauSach &dsDauSach,
                        const string &TheLoai, ostream &out)
{
    for (int i = 0; i < dsDauSach.soLuong; i++)
    {
        if (SoSanhChuoi(dsDauSach.ds[i]->theLoai, TheLoai) == 0)
        {
            out << dsDauSach.ds[i]->tenSach << '\n';
        }
    }
}

void InDauSachTheoTheLoai(const DanhSachDauSach &dsDauSach, ostream &out)
{
    for (int i = 0; i < dsDauSach.soLuong; i++)
    {
        // Giu cach viet cua nhom dau tien. SoSanhChuoi bo qua hoa/thuong va khoang trang thua.
        string theLoai = ChuanHoaChuoiSach(dsDauSach.ds[i]->theLoai);
        bool daXuatHien = false;

        // Kiem tra the loai nay da xuat hien truoc vi tri i chua
        for (int j = 0; j < i; j++)
        {
            if (SoSanhChuoi(dsDauSach.ds[j]->theLoai, theLoai) == 0)
            {
                daXuatHien = true;
                break;
            }
        }

        // Chi in moi nhom the loai mot lan
        if (!daXuatHien)
        {
            out << "THE LOAI: " << theLoai << '\n';

            InDauSachMotTheLoai(dsDauSach, theLoai, out);

            out << '\n';
        }
    }
}
