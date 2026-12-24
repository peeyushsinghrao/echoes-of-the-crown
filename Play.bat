@echo off
rem Starts the last packaged Development build. Package it with: Tools\Build\build.ps1 -Step Package
set "GAME=%~dp0Saved\Packages\Development\Windows\EchoesOfTheCrown.exe"
if not exist "%GAME%" (
  echo The game has not been packaged on this PC yet.
  pause
  exit /b 1
)
start "" "%GAME%" -windowed -ResX=1600 -ResY=900 -ExecCmds="sg.ViewDistanceQuality 2,sg.ShadowQuality 2,sg.GlobalIlluminationQuality 2,sg.ReflectionQuality 2,sg.PostProcessQuality 2,sg.TextureQuality 2,sg.EffectsQuality 2,sg.ShadingQuality 2,r.ScreenPercentage 67"