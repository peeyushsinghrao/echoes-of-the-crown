<#
Blender to Unreal transfer test.  powershell -File Tests\Pipeline\run.ps1
Works in Saved\PipelineTest and Content\PipelineTest. Both are its own and are emptied on each run.
#>
param([string]$Blender = 'D:\Tools & Utilities\blender.exe', [string]$EngineRoot = 'D:\UE_5.4', [switch]$KeepContent)
$ErrorActionPreference = 'Stop'
$Root = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
$Work = Join-Path $Root 'Saved\PipelineTest'
$Content = Join-Path $Root 'Content\PipelineTest'
function Clear-Own { foreach ($d in $args) { if (Test-Path $d) { Remove-Item $d -Recurse -Force -Confirm:$false } } }
function Invoke-Blender([string]$Name, [string]$Arguments) {
    $p = Start-Process $Blender "--background --factory-startup $Arguments" -PassThru -Wait -WindowStyle Hidden -RedirectStandardOutput "$Work\$Name.log" -RedirectStandardError "$Work\$Name.err"
    if ($p.ExitCode -ne 0) { Get-Content "$Work\$Name.log" -Tail 8; Write-Host "FAILED: Blender step $Name"; exit 1 }
}
Clear-Own $Work $Content
New-Item -ItemType Directory -Force $Work | Out-Null
foreach ($v in @('v1', 3), @('v2', 4)) {
    $dir = Join-Path $Work $v[0]
    Invoke-Blender "make_$($v[0])" "--python-exit-code 1 --python `"$PSScriptRoot\make_test_assets.py`" -- `"$dir`" $($v[1])"
    foreach ($kind in 'static', 'skeletal') {
        Invoke-Blender "export_$($v[0])_$kind" "`"$dir\$kind.blend`" --python-exit-code 2 --python `"$Root\Tools\Blender\export_batch.py`" -- --out `"$dir`""
    }
}
$env:ECHOES_ROOT = $Root; $env:ECHOES_WORK = $Work
$script = (Join-Path $PSScriptRoot 'check_in_unreal.py').Replace('\', '/')
$p = Start-Process "$EngineRoot\Engine\Binaries\Win64\UnrealEditor-Cmd.exe" "`"$Root\EchoesOfTheCrown.uproject`" -run=pythonscript -script=`"$script`" -unattended -nullrhi -nosplash -abslog=`"$Work\unreal.log`"" -PassThru -Wait -WindowStyle Hidden
if (-not (Test-Path "$Work\result.json")) { Write-Host "FAILED: Unreal wrote no result (exit $($p.ExitCode)). See $Work\unreal.log"; exit 1 }
$r = Get-Content "$Work\result.json" -Raw -Encoding UTF8 | ConvertFrom-Json
$bad = @($r | Where-Object { -not $_.passed })
$r | ForEach-Object { Write-Host "$(if ($_.passed) { 'PASS' } else { 'FAIL' }) $($_.name)$(if (-not $_.passed) { " :: $($_.detail)" })" }
Write-Host "TESTS run=$(@($r).Count) failed=$($bad.Count) unreal_exit=$($p.ExitCode)"
if (-not $KeepContent) { Clear-Own $Content }
if ($bad.Count -or @($r).Count -lt 15 -or $p.ExitCode -ne 0) { exit 1 }
exit 0
