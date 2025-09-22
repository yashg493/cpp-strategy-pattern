cmake_minimum_required(VERSION 3.10)

# Set the project name and version
project(PaymentSystem VERSION 1.0 LANGUAGES CXX)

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

# Create a library for the payment strategies (reusable)
add_library(PaymentStrategies STATIC
    StartegyPattern/CreditCardPayment.cpp
    StartegyPattern/PayPalPayment.cpp
    StartegyPattern/CryptoPayment.cpp
)

target_include_directories(PaymentStrategies PUBLIC StartegyPattern)

# Add the main executable
add_executable(PaymentMain StartegyPattern/PaymentMain.cpp)

# Link the library to the executable
target_link_libraries(PaymentMain PRIVATE PaymentStrategies)

# Include directories for headers
target_include_directories(PaymentMain PRIVATE StartegyPattern)

# Set output directory for the executable
set_target_properties(PaymentMain PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)

set_target_properties(PaymentStrategies PROPERTIES
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
)

# Add compiler-specific options
if(MSVC)
    target_compile_options(PaymentMain PRIVATE /W4)
    target_compile_options(PaymentStrategies PRIVATE /W4)
else()
    target_compile_options(PaymentMain PRIVATE -Wall -Wextra -Wpedantic)
    target_compile_options(PaymentStrategies PRIVATE -Wall -Wextra -Wpedantic)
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
