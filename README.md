# Payment System - Strategy Pattern Example

This project demonstrates the Strategy Pattern implementation in C++ using different payment methods.

## Project Structure

```
├── StartegyPattern/
│   ├── PaymentInterface.h       # Abstract payment interface
│   ├── CreditCardPayment.h/.cpp # Credit card payment implementation
│   ├── PayPalPayment.h/.cpp     # PayPal payment implementation
│   ├── CryptoPayment.h/.cpp     # Crypto payment implementation
│   └── PaymentMain.cpp          # Main application
├── CMakeLists.txt              # CMake configuration
├── build.ps1                   # PowerShell build script
└── README.md                   # This file
```

## Building the Project

### Option 1: Using CMake directly

```bash
# Create build directory and configure
mkdir build
cd build
cmake ..

# Build the project
cmake --build .

# Run the executable
./bin/PaymentMain.exe
```

### Option 2: Using the PowerShell build script

```powershell
# Basic build (Release mode)
./build.ps1

# Clean build
./build.ps1 -Clean

# Debug build
./build.ps1 -BuildType Debug

# Verbose output
./build.ps1 -Verbose

# Build with tests (if test directory exists)
./build.ps1 -Tests
```

### Option 3: Using traditional g++ compilation

```bash
g++ "StartegyPattern/PaymentMain.cpp" "StartegyPattern/CreditCardPayment.cpp" "StartegyPattern/PayPalPayment.cpp" "StartegyPattern/CryptoPayment.cpp" -o PaymentMain
```

## Running the Application

After building, the executable will be located at:
- **CMake build**: `build/bin/PaymentMain.exe`
- **Direct g++ build**: `PaymentMain.exe`

The application will prompt you to choose a payment method:
1. Credit Card
2. PayPal  
3. Crypto Payment

## CMake Features

The CMakeLists.txt includes several advanced features:

- **Static Library**: Payment strategies are compiled into a reusable static library
- **Organized Output**: Executables go to `build/bin/`, libraries to `build/lib/`
- **Compiler Warnings**: Appropriate warning flags for different compilers
- **Build Types**: Support for Debug/Release builds
- **Testing Support**: Optional test building (use `-DBUILD_TESTS=ON`)
- **Cross-platform**: Works on Windows, Linux, and macOS

## Design Pattern: Strategy

This project implements the Strategy Pattern where:
- **Strategy Interface**: `PaymentInterface` defines the contract
- **Concrete Strategies**: `CreditCardPayment`, `PayPalPayment`, `CryptoPayment`
- **Context**: `PaymentMethod` class uses the strategies
- **Client**: `main()` function selects and uses strategies

The pattern allows for:
- Easy addition of new payment methods
- Runtime selection of payment strategies
- Clean separation of concerns
- Testable code architecture