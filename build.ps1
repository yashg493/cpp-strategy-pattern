#!/usr/bin/env pwsh

# Build script for PaymentSystem project

param(
    [string]$BuildType = "Release",
    [switch]$Clean,
    [switch]$Tests,
    [switch]$Verbose
)

Write-Host "Building C++ Design Patterns..." -ForegroundColor Green

# Clean build directory if requested
if ($Clean -and (Test-Path "build")) {
    Write-Host "Cleaning build directory..." -ForegroundColor Yellow
    Remove-Item -Recurse -Force build
}

# Create build directory if it doesn't exist
if (!(Test-Path "build")) {
    New-Item -ItemType Directory -Name "build" | Out-Null
}

# Navigate to build directory
Set-Location build

try {
    # Configure with CMake
    $cmakeArgs = @("..")
    if ($Tests) {
        $cmakeArgs += "-DBUILD_TESTS=ON"
    }
    if ($Verbose) {
        $cmakeArgs += "--verbose"
    }
    
    Write-Host "Configuring project..." -ForegroundColor Cyan
    cmake @cmakeArgs "-DCMAKE_BUILD_TYPE=$BuildType"
    
    if ($LASTEXITCODE -ne 0) {
        throw "CMake configuration failed"
    }

    # Build the project
    Write-Host "Building project..." -ForegroundColor Cyan
    $buildArgs = @("--build", ".", "--config", $BuildType)
    if ($Verbose) {
        $buildArgs += "--verbose"
    }
    
    cmake @buildArgs
    
    if ($LASTEXITCODE -ne 0) {
        throw "Build failed"
    }

    Write-Host "Build completed successfully!" -ForegroundColor Green
    Write-Host "Executables location:" -ForegroundColor White
    Write-Host "  - Strategy Pattern: build/bin/StrategyPattern.exe" -ForegroundColor Cyan
    Write-Host "  - Observer Pattern: build/bin/ObserverPattern.exe" -ForegroundColor Cyan
    
} catch {
    Write-Host "Build failed: $_" -ForegroundColor Red
    Set-Location ..
    exit 1
}

# Return to project root
Set-Location ..