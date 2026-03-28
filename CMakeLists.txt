# Generated Cmake Pico project file

cmake_minimum_required(VERSION 3.13)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Initialise pico_sdk from installed location
# (note this can come from environment, CMake cache etc)

# == DO NOT EDIT THE FOLLOWING LINES for the Raspberry Pi Pico VS Code Extension to work ==
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.2.0)
set(toolchainVersion 14_2_Rel1)
set(picotoolVersion 2.2.0-a4)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()
# ====================================================================================
set(PICO_BOARD pico CACHE STRING "Board type")

# Pull in Raspberry Pi Pico SDK (must be before project)
include(pico_sdk_import.cmake)

project(foc_pico C CXX ASM)

# Initialise the Raspberry Pi Pico SDK
pico_sdk_init()

# Add executable. Default name is the project name, version 0.1

add_executable(foc_pico main.cpp)

pico_set_program_name(foc_pico "foc_pico")
pico_set_program_version(foc_pico "0.1")

# Modify the below lines to enable/disable output over UART/US
pico_enable_stdio_uart(foc_pico 1)
pico_enable_stdio_usb(foc_pico 0)

# Add the standard library to the build
target_link_libraries(foc_pico
        pico_stdlib
        hardware_i2c)

target_sources(foc_pico PRIVATE
      "./user_lib/src/ADS1115.c"
      "./user_lib/src/AS5600.c"

)

# Add the standard include files to the build
target_include_directories(foc_pico PRIVATE
      ./user_lib/inc
      ${CMAKE_CURRENT_LIST_DIR}
)

pico_add_extra_outputs(foc_pico)

