@echo off
setlocal

call "C:\Program Files\Microsoft Visual Studio\18\Insiders\Common7\Tools\VsDevCmd.bat" -arch=x64 -host_arch=x64

if errorlevel 1 (
    exit /b 1
)

cd /d "%~dp0..\.."

ctest --test-dir out\build\windows-debug -C Debug --output-on-failure

if errorlevel 1 (
    exit /b 1
)

out\build\windows-debug\Debug\dispatcher_backend.exe

if errorlevel 1 (
    exit /b 1
)

echo Tests completed successfully.