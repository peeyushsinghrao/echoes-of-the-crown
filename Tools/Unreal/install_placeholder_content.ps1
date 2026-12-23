<#
Copy Epic's placeholder character from the installed engine into this project.

It is Epic's content, so it is not stored in our repository. Run this once after cloning.
powershell -File Tools\Unreal\install_placeholder_content.ps1
#>
param([string]$EngineRoot = $(if ($env:ECHOES_UE_ROOT) { $env:ECHOES_UE_ROOT } else { 'D:\UE_5.4' }))
$ErrorActionPreference = 'Stop'
$from = Join-Path $EngineRoot 'Templates\TemplateResources\High\Characters\Content\Mannequins'
$to = Join-Path (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path 'Content\Characters\Mannequins'
if (-not (Test-Path $from)) { Write-Host "FAILED: $from does not exist. Install the engine's Templates and Feature Packs."; exit 1 }
if (Test-Path $to) { Write-Host "Already installed: $to"; exit 0 }
# The folder must keep this name, because the assets refer to each other by /Game/Characters/Mannequins.
Copy-Item $from $to -Recurse
$count = @(Get-ChildItem $to -Recurse -File).Count
if ($count -ne @(Get-ChildItem $from -Recurse -File).Count) { Write-Host 'FAILED: some files were not copied'; exit 1 }
Write-Host "Installed $count files to $to"
Write-Host 'Now compile, then run: powershell -File Tools\Unreal\run_script.ps1 fix_foot_rig.py'
