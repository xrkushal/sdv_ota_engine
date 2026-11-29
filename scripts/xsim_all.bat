@echo off
rem Vivado xsim regression. Run from anywhere; it moves to the project root.
setlocal
cd /d "%~dp0.."
if not exist build mkdir build
set SVA=tb\engine_checks.sv
if /I "%1"=="nosva" set SVA=
set RTL=rtl\ascon_round.v rtl\ascon_aead_core.v rtl\ota_auth_engine.v rtl\ota_axil_wrapper.v
set TBS=tb\tb_core_kat.sv tb\tb_engine.sv tb\tb_axi.sv

call xvlog -sv %RTL% %TBS% %SVA% -log build\xvlog.log
if errorlevel 1 ( echo COMPILE FAILED, see build\xvlog.log & exit /b 1 )

call xelab -timescale 1ns/1ps -debug off tb_core_kat -s s_core -log build\xelab_core.log
if errorlevel 1 ( echo ELAB FAILED core, see build\xelab_core.log & exit /b 1 )
call xelab -timescale 1ns/1ps -debug off tb_engine -s s_engine -log build\xelab_engine.log
if errorlevel 1 ( echo ELAB FAILED engine, see build\xelab_engine.log & exit /b 1 )
call xelab -timescale 1ns/1ps -debug off tb_axi -s s_axi -log build\xelab_axi.log
if errorlevel 1 ( echo ELAB FAILED axi, see build\xelab_axi.log & exit /b 1 )

set FAILS=0
call :run s_core core ""
call :run s_engine engine_directed "-testplusarg script=vectors/engine_directed.txt"
call :run s_engine engine_random   "-testplusarg script=vectors/engine_random.txt"
call :run s_axi axi_directed "-testplusarg script=vectors/engine_directed.txt"
echo.
if %FAILS%==0 ( echo ALL XSIM RUNS PASSED ) else ( echo %FAILS% XSIM RUN(S) FAILED )
exit /b %FAILS%

:run
rem %1 snapshot, %2 name, %3 extra xsim args
call xsim %1 -runall %~3 -log build\x_%2.log >nul
findstr /C:"RESULT: PASS" build\x_%2.log >nul
if errorlevel 1 ( echo FAIL  %2   see build\x_%2.log & set /a FAILS+=1 ) else ( echo PASS  %2 )
findstr /C:"errors=" /C:"SVA:" build\x_%2.log
exit /b 0