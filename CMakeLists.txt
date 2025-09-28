cmake_minimum_required(VERSION 3.10)

# Set the project name and version
project(CppDesignPatterns VERSION 1.0 LANGUAGES CXX)

# Specify the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Set default build type if not specified
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

# Define source files for Strategy Pattern
set(STRATEGY_PATTERN_SOURCES
    StartegyPattern/PaymentMain.cpp
    StartegyPattern/CreditCardPayment.cpp
    StartegyPattern/PayPalPayment.cpp
    StartegyPattern/CryptoPayment.cpp
)

set(STRATEGY_PATTERN_HEADERS
    StartegyPattern/PaymentInterface.h
    StartegyPattern/CreditCardPayment.h
    StartegyPattern/PayPalPayment.h
    StartegyPattern/CryptoPayment.h
)

# Define source files for Observer Pattern
set(OBSERVER_PATTERN_SOURCES
    ObserverPattern/main.cpp
    ObserverPattern/Observables/NikeStocks.cpp
    ObserverPattern/Observers/Ambani.cpp
    ObserverPattern/Observers/Tata.cpp
)

set(OBSERVER_PATTERN_HEADERS
    ObserverPattern/Observables/StocksInterface.h
    ObserverPattern/Observables/NikeStocks.h
    ObserverPattern/Observers/InvestorsInterface.h
    ObserverPattern/Observers/Ambani.h
    ObserverPattern/Observers/Tata.h
)

# Add Strategy Pattern executable
add_executable(StrategyPattern ${STRATEGY_PATTERN_SOURCES})

# Include directories for Strategy Pattern
target_include_directories(StrategyPattern PRIVATE StartegyPattern)

# Add Observer Pattern executable
add_executable(ObserverPattern ${OBSERVER_PATTERN_SOURCES})

# Include directories for Observer Pattern
target_include_directories(ObserverPattern PRIVATE 
    ObserverPattern/Observables
    ObserverPattern/Observers
)

# Set output directory for executables
set_target_properties(StrategyPattern ObserverPattern PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)

# Add compiler-specific options
if(MSVC)
    target_compile_options(StrategyPattern PRIVATE /W4)
    target_compile_options(ObserverPattern PRIVATE /W4)
else()
    target_compile_options(StrategyPattern PRIVATE -Wall -Wextra -Wpedantic)
    target_compile_options(ObserverPattern PRIVATE -Wall -Wextra -Wpedantic)
endif()

# Optional: Enable testing
option(BUILD_TESTS "Build test programs" OFF)
if(BUILD_TESTS)
    enable_testing()
    # Add test subdirectory if it exists
    if(EXISTS ${CMAKE_SOURCE_DIR}/tests)
        add_subdirectory(tests)
    endif()
endif()

# Print build information
message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "C++ standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Compiler: ${CMAKE_CXX_COMPILER_ID} ${CMAKE_CXX_COMPILER_VERSION}")
