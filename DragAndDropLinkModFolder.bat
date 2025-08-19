@echo off

REM Set paths
set "pathPDrive=P:\"
REM set "pathWorkbenchSource=E:\dayz_modding_resources\Workbench\"

REM Check if a folder path was passed as an argument
if "%~1"=="" (
    echo Please drag a folder onto this script.
    pause
    exit /b
)

REM Get the full path of the dragged folder
set "folder=%~1"
set "folderName=%~nx1"

REM Full target link path
set "linkTargetP=%pathPDrive%%folderName%\"
REM set "linkTargetWorkbenchSource=%pathWorkbenchSource%%folderName%\"

REM Check if P: drive is mounted
if not exist %pathPDrive% (
	echo Please mount P: drive
    pause
    exit /b
)

REM Create junction to P: drive
IF not exist %linkTargetP% (
    mklink /J "%linkTargetP%" "%folder%"
) else (
	echo %folderName% exists already in %pathPDrive%
)

REM Create junction to workbench source directory
REM IF not exist %linkTargetWorkbenchSource% (
    REM mklink /J "%linkTargetWorkbenchSource%" "%linkTargetP%"
REM ) else (
	REM echo %folderName% exists already in %pathWorkbenchSource%
REM )

REM Pause to keep the window open
pause
