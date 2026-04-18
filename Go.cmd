@echo off
if .%USERDOMAIN% == .SavasPC goto :savasPC
Rem Fakulteto kompiuteris
path C:\PROGRA~2\Dev-Cpp\MinGW64\bin\;%path%
mingw32-make.exe
goto :toliau

:savasPC
make

:toliau
priority_queue.exe > output.txt
