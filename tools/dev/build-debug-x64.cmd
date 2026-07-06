@echo off
setlocal

call "C:\Program Files\Microsoft Visual Studio\18\Insiders\Common7\Tools\VsDevCmd.bat" -arch=x64 -host_arch=x64

if errorlevel 1 (
    exit /b 1
)

cd /d "%~dp0..\.."

cmake --fresh --preset windows-debug

if errorlevel 1 (
    exit /b 1
)

cmake --build --preset windows-debug

if errorlevel 1 (
    exit /b 1
)

echo Build completed successfully.