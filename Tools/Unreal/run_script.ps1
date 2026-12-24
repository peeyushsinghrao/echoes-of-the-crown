<#
Run one of our editor Python scripts without the editor window. Close the Unreal Editor first.
powershell -File Tools\Unreal\run_script.ps1 create_hero_assets.py

A script must log ECHOES_OK when it succeeds. Anything else counts as a failure.
#>
param([Parameter(Mandatory)][string]$Script, [string]$EngineRoot = $(if ($env:ECHOES_UE_ROOT) { $env:ECHOES_UE_ROOT } else { 'D:\UE_5.4' }))
$root = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
$file = Join-Path $PSScriptRoot $Script
if (-not (Test-Path $file)) { Write-Host "FAILED: $file does not exist"; exit 1 }
$log = Join-Path $root "Saved\BuildReports\$([IO.Path]::GetFileNameWithoutExtension($Script)).log"
$arguments = "`"$root\EchoesOfTheCrown.uproject`" -run=pythonscript -script=`"$($file.Replace('\', '/'))`" -unattended -nullrhi -nosplash -abslog=`"$log`""
$p = Start-Process "$EngineRoot\Engine\Binaries\Win64\UnrealEditor-Cmd.exe" $arguments -PassThru -Wait -WindowStyle Hidden
$lines = Select-String $log -Pattern 'LogPython.*(ECHOES|Error)|: Error:' | Where-Object { $_.Line -notmatch 'LogInit: Display' } | Select-Object -ExpandProperty Line
$lines | Select-Object -First 15 | ForEach-Object { Write-Host ($_ -replace '^\[[^\]]*\]\[[^\]]*\]', '') }
if ($p.ExitCode -ne 0 -or -not ($lines -match 'ECHOES_OK')) { Write-Host "FAILED: $Script (exit $($p.ExitCode)). See $log"; exit 1 }
Write-Host "PASSED: $Script"
