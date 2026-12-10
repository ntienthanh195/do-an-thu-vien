
void InDauSachMotTheLoai(const DanhSachDauSach &dsDauSach,
                        const string &TheLoai)
{
    for (int i = 0; i < dsDauSach.soLuong; i++)
    {
        if (dsDauSach.ds[i]->theLoai == TheLoai)
        {
            cout << dsDauSach.ds[i]->tenSach << '\n';
        }
    }
}





void InDauSachTheoTheLoai(const DanhSachDauSach &dsDauSach)
{
    for (int i = 0; i < dsDauSach.soLuong; i++)
    {
        bool daXuatHien = false;

        // Kiem tra the loai nay da xuat hien truoc vi tri i chua
        for (int j = 0; j < i; j++)
        {
            if (dsDauSach.ds[j]->theLoai == dsDauSach.ds[i]->theLoai)
            {
                daXuatHien = true;
                break;
            }
        }

        // Chi in moi nhom the loai mot lan
        if (!daXuatHien)
        {
            cout << "THE LOAI: " << dsDauSach.ds[i]->theLoai << '\n';

            InDauSachMotTheLoai(
                dsDauSach,
                dsDauSach.ds[i]->theLoai
            );

            cout << '\n';
        }
    }
}