# bd2 hawtas dotor ajilluulna: .\fix_bd2.ps1
# Failiin ner zasna, data/ havtas uusgene (hereg bol)
if (Test-Path "main .c")       { git mv "main .c" "main.c" }
if (Test-Path "design (1).png") { git mv "design (1).png" "design.png" }
if (Test-Path "tests (1).md")   { git mv "tests (1).md" "tests.md" }
if (-not (Test-Path "data")) { New-Item -ItemType Directory data | Out-Null }
if (-not (Test-Path "data\runners.txt")) { Write-Host "data\runners.txt baihgui baina - data/ dotor huulj oruulna uu" }
gcc -std=c99 -Wall -Wextra -Wpedantic main.c -o marathon
if ($LASTEXITCODE -eq 0) { Write-Host "Compile OK" }
git status --short
