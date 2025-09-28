# C++ Design Patterns - LLD Examples

This project demonstrates multiple design patterns implementation in C++ with practical examples.

## Project Structure

```
├── StartegyPattern/             # Strategy Pattern Implementation
│   ├── PaymentInterface.h       # Abstract payment interface
│   ├── CreditCardPayment.h/.cpp # Credit card payment implementation
│   ├── PayPalPayment.h/.cpp     # PayPal payment implementation
│   ├── CryptoPayment.h/.cpp     # Crypto payment implementation
│   └── PaymentMain.cpp          # Main application
├── ObserverPattern/             # Observer Pattern Implementation
│   ├── Observables/
│   │   ├── StocksInterface.h    # Abstract subject interface
│   │   └── NikeStocks.h/.cpp    # Concrete subject (Nike stocks)
│   ├── Observers/
│   │   ├── InvestorsInterface.h # Abstract observer interface
│   │   ├── Ambani.h/.cpp        # Concrete observer (Ambani)
│   │   └── Tata.h/.cpp          # Concrete observer (Tata)
│   └── main.cpp                 # Main application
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

# Run the executables
./bin/StrategyPattern.exe   # Strategy Pattern demo
./bin/ObserverPattern.exe   # Observer Pattern demo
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

## Running the Applications

After building, the executables will be located at:
- **CMake build**: `build/bin/StrategyPattern.exe` and `build/bin/ObserverPattern.exe`
- **Direct g++ build**: `StrategyPattern.exe` and `ObserverPattern.exe`

### Strategy Pattern Demo
The Strategy Pattern application will prompt you to choose a payment method:
1. Credit Card
2. PayPal  
3. Crypto Payment

### Observer Pattern Demo
The Observer Pattern application demonstrates stock price notifications to different investors (Ambani, Tata) with automatic add/remove functionality.

## CMake Features

The CMakeLists.txt includes several advanced features:

- **Static Library**: Payment strategies are compiled into a reusable static library
- **Organized Output**: Executables go to `build/bin/`, libraries to `build/lib/`
- **Compiler Warnings**: Appropriate warning flags for different compilers
- **Build Types**: Support for Debug/Release builds
- **Testing Support**: Optional test building (use `-DBUILD_TESTS=ON`)
- **Cross-platform**: Works on Windows, Linux, and macOS

## Design Patterns Implemented

### 1. Strategy Pattern
Implemented in the `StartegyPattern/` directory:
- **Strategy Interface**: `PaymentInterface` defines the contract
- **Concrete Strategies**: `CreditCardPayment`, `PayPalPayment`, `CryptoPayment`
- **Context**: `PaymentMethod` class uses the strategies
- **Client**: `main()` function selects and uses strategies

**Benefits**:
- Easy addition of new payment methods
- Runtime selection of payment strategies
- Clean separation of concerns
- Testable code architecture

### 2. Observer Pattern
Implemented in the `ObserverPattern/` directory:
- **Subject Interface**: `StocksInterface` defines the observable contract
- **Concrete Subject**: `NikeStocks` maintains observer list and notifies changes
- **Observer Interface**: `InvestorsInterface` defines the observer contract
- **Concrete Observers**: `Ambani`, `Tata` react to stock price changes

**Benefits**:
- Loose coupling between subject and observers
- Dynamic subscription/unsubscription
- Broadcast communication
- Support for multiple observers
