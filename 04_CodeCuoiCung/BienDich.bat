@echo off
cd /d "%~dp0"
if exist C:\msys64\ucrt64\bin\clang++.exe set "PATH=C:\msys64\ucrt64\bin;%PATH%"
set "CXX=g++"
where clang++ >nul 2>nul && set "CXX=clang++"
%CXX% -std=c++11 -Wall -static MaNguon\*.cpp -o ThuVien.exe
if errorlevel 1 goto fail
ThuVien.exe
if errorlevel 1 goto fail
exit /b 0
:fail
pause
exit /b 1
