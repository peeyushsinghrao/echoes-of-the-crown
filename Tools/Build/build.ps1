<#
.SYNOPSIS
Compile, test, package and smoke-test Echoes of the Crown.

.EXAMPLE
powershell -File Tools\Build\build.ps1 -Step Compile
powershell -File Tools\Build\build.ps1 -Step Package -Config Shipping
powershell -File Tools\Build\build.ps1 -Step Test -Show      (watch the tests play in a window, pictures in Saved\BuildReports\Pictures)
powershell -File Tools\Build\build.ps1 -Step Record          (the packaged game plays a fixed route by itself, then a glitch report is printed. Add -Show to watch it)

Each step stops with exit code 1 and a reason if it fails. Logs and reports go to Saved\BuildReports.
Close the Unreal Editor before compiling.
#>
param(
    [Parameter(Mandatory)][ValidateSet('Compile', 'Test', 'Package', 'Smoke', 'Record')][string]$Step,
    [ValidateSet('Development', 'Shipping')][string]$Config = 'Development',
    [string]$TestFilter = 'Echoes',
    [switch]$Show,
    [string]$EngineRoot = $(if ($env:ECHOES_UE_ROOT) { $env:ECHOES_UE_ROOT } else { 'D:\UE_5.4' })
)
$ErrorActionPreference = 'Stop'
$RequiredEngine = '5.4.4'
$Root = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
$Name = 'EchoesOfTheCrown'
$Project = Join-Path $Root "$Name.uproject"
$Reports = Join-Path $Root 'Saved\BuildReports'
$Package = Join-Path $Root "Saved\Packages\$Config"
$Engine = Join-Path $EngineRoot 'Engine'

function Stop-Build([string]$Reason) { Write-Host "FAILED: $Reason"; exit 1 }

function Assert-Engine {
    $file = Join-Path $Engine 'Build\Build.version'
    if (-not (Test-Path $file)) { Stop-Build "No Unreal Engine at $EngineRoot. Set ECHOES_UE_ROOT." }
    $v = Get-Content $file -Raw | ConvertFrom-Json
    $found = "$($v.MajorVersion).$($v.MinorVersion).$($v.PatchVersion)"
    if ($found -ne $RequiredEngine) { Stop-Build "The project needs UE $RequiredEngine, found $found" }
}

function Invoke-Compile {
    & (Join-Path $Engine 'Build\BatchFiles\Build.bat') "${Name}Editor" Win64 Development "-Project=$Project" -WaitMutex
    if ($LASTEXITCODE -ne 0) { Stop-Build "Compile returned $LASTEXITCODE" }
    if (-not (Test-Path (Join-Path $Root "Binaries\Win64\UnrealEditor-$Name.dll"))) { Stop-Build 'No editor module was produced' }
    Write-Host 'PASSED: compile'
}

function Invoke-Test {
    $out = Join-Path $Reports 'Tests'
    $index = Join-Path $out 'index.json'
    # An old report must never be read as the result of this run.
    if (Test-Path $index) { Remove-Item $index -Force -Confirm:$false }
    $arguments = "`"$Project`" -ExecCmds=`"Automation RunTests $TestFilter;Quit`" -unattended -nopause $(if (-not $Show) { '-nullrhi -nosplash' }) " +
        "-ReportExportPath=`"$out`" -abslog=`"$(Join-Path $Reports 'tests.log')`""
    if ($Show) { $p = Start-Process (Join-Path $Engine 'Binaries\Win64\UnrealEditor.exe') $arguments -PassThru -Wait -WindowStyle Maximized }
    else { $p = Start-Process (Join-Path $Engine 'Binaries\Win64\UnrealEditor-Cmd.exe') $arguments -PassThru -Wait -WindowStyle Hidden }
    if (-not (Test-Path $index)) { Stop-Build "No test report was written (exit $($p.ExitCode)). See $Reports\tests.log" }
    $r = Get-Content $index -Raw -Encoding UTF8 | ConvertFrom-Json
    $ran = $r.succeeded + $r.succeededWithWarnings + $r.failed
    Write-Host "TESTS run=$ran failed=$($r.failed) not_run=$($r.notRun)"
    $r.tests | ForEach-Object {
        Write-Host "  $($_.state) $($_.fullTestPath)"
        $_.entries | Where-Object { $_.event.type -ne 'Info' -or $_.event.message -like 'MEASURED*' } | ForEach-Object { Write-Host "    $($_.event.type): $($_.event.message)" }
    }
    if ($ran -eq 0) { Stop-Build 'No tests ran' }
    if ($r.failed -gt 0 -or $r.notRun -gt 0) { Stop-Build 'Tests failed or did not run' }
    Write-Host 'PASSED: tests'
}

function Invoke-Package {
    & (Join-Path $Engine 'Build\BatchFiles\RunUAT.bat') BuildCookRun "-project=$Project" -noP4 -platform=Win64 `
        "-clientconfig=$Config" -build -cook -stage -pak -archive "-archivedirectory=$Package" -utf8output -unattended
    if ($LASTEXITCODE -ne 0) { Stop-Build "Packaging returned $LASTEXITCODE" }
    if (-not (Test-Path "$Package\Windows\$Name.exe")) { Stop-Build 'No packaged executable was produced' }
    if (-not (Get-ChildItem "$Package\Windows\$Name\Content\Paks" -Filter *.pak -ErrorAction SilentlyContinue)) { Stop-Build 'No packaged content was produced' }
    Write-Host "PASSED: package $Config"
}

function Invoke-Smoke {
    $exe = "$Package\Windows\$Name.exe"
    if (-not (Test-Path $exe)) { Stop-Build "Package $Config first" }
    $log = Join-Path $Reports "smoke_$Config.log"
    if (Test-Path $log) { Remove-Item $log -Force -Confirm:$false }
    # The start map comes from the project settings, so this check cannot go stale.
    $map = (Select-String (Join-Path $Root 'Config\DefaultEngine.ini') -Pattern '^GameDefaultMap=([^.]+)').Matches[0].Groups[1].Value
    $started = Get-Date
    $p = Start-Process $exe "-unattended -windowed -ResX=1280 -ResY=720 -abslog=`"$log`"" -PassThru
    try {
        $ready = $false
        # Shipping builds write no log, so for them only survival is checked.
        while (((Get-Date) - $started).TotalSeconds -lt 60 -and -not $p.HasExited -and -not $ready) {
            Start-Sleep 2
            $ready = if ($Config -eq 'Shipping') { ((Get-Date) - $started).TotalSeconds -gt 25 }
                     else { (Test-Path $log) -and (Select-String $log -Pattern "Bringing World $map" -SimpleMatch -Quiet) }
        }
        if ($p.HasExited) { Stop-Build "The game closed by itself (exit $($p.ExitCode))" }
        if (-not $ready) { Stop-Build 'The start map did not load within 60 seconds' }
        Start-Sleep 5
        $game = Get-Process -Name "$Name*" -ErrorAction SilentlyContinue | Where-Object { $_.Path -like "$Package\*" -and $_.StartTime -ge $started }
        if (-not $game) { Stop-Build 'The game process disappeared' }
        if ($Config -ne 'Shipping' -and (Select-String $log -Pattern 'Fatal error|Assertion failed' -Quiet)) { Stop-Build "Fatal error in $log" }
        Write-Host "PASSED: smoke $Config"
    }
    finally {
        # Only processes started from this package by this run.
        Get-Process -Name "$Name*" -ErrorAction SilentlyContinue |
            Where-Object { $_.Path -like "$Package\*" -and $_.StartTime -ge $started } | Stop-Process -Force -Confirm:$false
    }
}

function Invoke-Record {
    if ($Config -eq 'Shipping') { Stop-Build 'The recorder is not part of Shipping builds' }
    $exe = "$Package\Windows\$Name.exe"
    if (-not (Test-Path $exe)) { Stop-Build "Package $Config first" }
    $out = Join-Path $Reports 'Autoplay'
    $csv = Join-Path $out 'frames.csv'
    if (Test-Path $csv) { Remove-Item $csv -Force -Confirm:$false }
    # Same size and quality as Play.bat. Without -Show there is no window, so nobody can close it or move the mouse in it.
    $played = (Select-String (Join-Path $Root 'Play.bat') -Pattern '^start "" "%GAME%" (.+)$').Matches[0].Groups[1].Value
    $started = Get-Date
    $p = Start-Process $exe "$played $(if (-not $Show) { '-RenderOffscreen' }) -unattended -EchoesAutoplay -EchoesAutoplayOut=`"$out`" -abslog=`"$(Join-Path $Reports 'record.log')`"" -PassThru
    if (-not $p.WaitForExit(300000)) {
        Get-Process -Name "$Name*" -ErrorAction SilentlyContinue |
            Where-Object { $_.Path -like "$Package\*" -and $_.StartTime -ge $started } | Stop-Process -Force -Confirm:$false
        Stop-Build 'The recording did not finish within 5 minutes'
    }
    if (-not (Test-Path $csv)) { Stop-Build "No recording was written. See $Reports\record.log" }
    & python (Join-Path $Root 'Tools\Analysis\analyse_autoplay.py') $csv
    if ($LASTEXITCODE -ne 0) { Stop-Build 'The analysis failed' }
}

Assert-Engine
New-Item -ItemType Directory -Force $Reports | Out-Null
& "Invoke-$Step"
exit 0
