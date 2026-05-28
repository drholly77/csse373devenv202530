The following batch files (.bat files) use the VS2026 tool called vstest.console.exe
vstest.console.exe can run the test cases that have been compiled and stored in a .dll file

The batch file beginning with 01 runs vstest.console.exe on L2Sol.dll in both Debug and Release configurations

Batch files 02 and 04 run vstest.console.exe on your L2.dll
   02 batch file runs vstest.console.exe your Release version of L2.dll
   04 batch file runs vstest.console.exe your Debug version of L2.dll

Batch files 03 and 05 run the fc command
   03 runs FC to compare L2Sol output against your L2 output   

Files in this folder:
01-runTests-L2Sol-dll.bat       creates both solutionOutput-Debug.txt and solutionOutput-Release.txt
02-runTests-L2-Release-dll.bat  creates yourOutput-Release.txt
03-runFC-Release.bat            creates FCdiffs-Release.txt from: FC yourOutput-Release.txt solutionOutput-Release.txt
04-runTests-L2-Debug-dll.bat    creates yourOutput-Debug.txt
05-runFC-Debug.bat              creates FCdiffs-Debug.txt from: FC yourOutput-Debug.txt solutionOutput-Debug.txt

FCdiffs-Debug.txt               created by running FC yourOutput-Debug.txt solutionOutput-Debug.txt
FCdiffs-Release.txt             created by running FC yourOutput-Release.txt solutionOutput-Release.txt

Goal:
Both FCdiffs-Debug.txt and FCdiffs-Release.txt contain the following line:
FC: no differences encountered


