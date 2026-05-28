echo off
rem ******************
rem Runs runs L2Sol.dll test scripts
rem ******************


rem ******************
rem First check to see if the MS executable vstest.console.exe can be found
rem   if not echo a message and exit
rem   if yes then proceed to run test scripts
rem ******************
IF NOT EXIST "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\TestWindow\vstest.console.exe" (
   echo This batch file needs to run: vstest.console.exe
   echo Use Windows File Explorer to find it on your machine
   echo Once you find it, note down its pathname
   echo Then edit this batch file by fixing the pathname to vstest.console.exe
   pause
   exit
)

rem ******************
rem First check to see L2Sol.dll exists in the L2\x64\Debug folder 
rem   if not echo a message and exit
rem   if yes then proceed to run test scripts from L2\x64\Debug\L2Sol.dll
rem ******************
IF EXIST "..\x64\Debug\L2Sol.dll" (
"C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\TestWindow\vstest.console.exe" ..\x64\Debug\L2Sol.dll > yourOutput-Debug.txt
) else (
  echo Go back to VS2022 and build L2 in Debug configuration
  echo This will cause VS2022 to create L2Sol.dll in the L2\x64\Debug folder
  echo L2Sol.dll is required by this batch file
  pause
  exit
)


