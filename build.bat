@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul
if errorlevel 1 exit /b 1
if not exist build mkdir build
cl /nologo /EHsc /W4 /Fe:build\Task1.exe /Fo:build\Task1.obj Task1.cpp
if errorlevel 1 exit /b 1
cl /nologo /EHsc /W4 /Fe:build\Task2.exe /Fo:build\Task2.obj Task2.cpp
if errorlevel 1 exit /b 1
cl /nologo /EHsc /W4 /Fe:build\Tests.exe /Fo:build\Tests.obj Tests.cpp
if errorlevel 1 exit /b 1
echo Compilation successful.
