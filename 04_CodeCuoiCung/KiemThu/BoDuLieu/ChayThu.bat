@echo off
setlocal EnableExtensions DisableDelayedExpansion
cd /d "%~dp0" || exit /b 1
set "TV_APP=%~dp0..\..\ThuVienDev.exe"
if not exist "%TV_APP%" if exist "%~dp0..\..\BienDich.bat" set "TV_APP=%~dp0..\..\ThuVien.exe"
if not exist "%TV_APP%" (
    echo Chua tim thay chuong trinh. Hay bien dich ThuVienDev.dev truoc.
    pause
    exit /b 1
)
:menu
cls
echo      THU VIEN   /   DU LIEU KIEM THU
echo.
echo      1    50 dau sach    /    50 the       Demo nhanh
echo      2   100 dau sach    /   100 the       Thu cac cau a - j
echo      3  1000 dau sach    /  1000 the       Thu danh sach dai
echo      4  Thu vien rong
echo      5  File sai dinh dang hoac sai nghiep vu
echo      0  Thoat
echo.
echo Moi lan chon tao mot ban thu rieng. Du lieu goc duoc giu nguyen.
choice /c 123450 /n /m "Chon [1-5, 0]: "
set "TV_CHON=%errorlevel%"
set "TV_MAU="
if "%TV_CHON%"=="1" set "TV_MAU=Mau_50.txt"
if "%TV_CHON%"=="2" set "TV_MAU=%~dp0..\..\DuLieu\DuLieuMau.txt"
if "%TV_CHON%"=="3" set "TV_MAU=Mau_1000.txt"
if "%TV_CHON%"=="4" set "TV_MAU=Mau_Rong.txt"
if "%TV_CHON%"=="5" goto loi
if not defined TV_MAU exit /b 0
goto chuanbi

:loi
echo.
echo 1 Trung ISBN          2 Trung ma the        3 Sai ma cuon
echo 4 Sai ngay nhuan      5 Tra truoc muon      6 Chong lich
echo 7 Lech trang thai     8 Qua ba cuon         9 Thieu lich su
echo A Sai moc cap the     B Cuon khong ton tai  C Muon khi qua han
echo Mong doi: chuong trinh tu choi file. Nhan phim de quay lai.
choice /c 123456789ABC0 /n /m "Chon [1-9, A-C, 0 de quay lai]: "
set "TV_SO=%errorlevel%"
if %TV_SO% GEQ 13 goto menu
if %TV_SO% LSS 10 set "TV_SO=0%TV_SO%"
for %%F in ("FileLoi\%TV_SO%_*.txt") do set "TV_MAU=%%~fF"
if not defined TV_MAU goto hong

:chuanbi
if not exist "%TV_MAU%" goto hong
if not defined TEMP goto hong
:taothumuc
set "TV_THU=%TEMP%\ThuVien_Test_%RANDOM%_%RANDOM%"
if exist "%TV_THU%" goto taothumuc
mkdir "%TV_THU%" || goto hong
mkdir "%TV_THU%\DuLieu" || goto hong
set "TV_FILE=%TV_THU%\DuLieu\ThuVien.txt"
if "%TV_CHON%"=="5" goto chep
rem Dich ngay tren ban thu de ngay thu 6 va ngay thu 7 van phan biet duoc khi thi.
powershell.exe -NoProfile -NonInteractive -Command "$ErrorActionPreference='Stop'; $moc=[datetime]::new(2026,12,22); $le=([datetime]::Today-$moc).Days; $s=[IO.File]::ReadAllText($env:TV_MAU); $s=[regex]::Replace($s,'(?<=[|])\d\d/\d\d/\d\d\d\d(?=[|])',{param($m) $d=[datetime]::ParseExact($m.Value,'dd/MM/yyyy',[Globalization.CultureInfo]::InvariantCulture); if($d -le [datetime]::new(2025,1,2)){return $m.Value}; $d.AddDays($le).ToString('dd/MM/yyyy',[Globalization.CultureInfo]::InvariantCulture)}); [IO.File]::WriteAllText($env:TV_FILE,$s,[Text.Encoding]::ASCII)"
if errorlevel 1 goto hong
goto mo
:chep
copy /b /-y "%TV_MAU%" "%TV_FILE%" >nul || goto hong
:mo
pushd "%TV_THU%" || goto hong
"%TV_APP%"
set "TV_KQ=%errorlevel%"
popd
echo.
echo Mau: %TV_MAU%
echo Ban thu: "%TV_THU%"
if "%TV_CHON%"=="5" (
    if "%TV_KQ%"=="1" echo Da tu choi file loi nhu du kien.
    if not "%TV_KQ%"=="1" echo Can kiem tra ket qua. Ma thoat: %TV_KQ%
) else (
    if not "%TV_KQ%"=="0" echo Chuong trinh gap loi. Ma thoat: %TV_KQ%
)
choice /c 120 /n /m "1 Mo lai ban vua thu  /  2 Chon mau moi  /  0 Thoat: "
if errorlevel 3 exit /b 0
if errorlevel 2 goto menu
if errorlevel 1 goto mo
exit /b 0
:hong
echo Khong tao duoc ban thu. Kiem tra file mau, thu muc TEMP va PowerShell.
pause
exit /b 1
