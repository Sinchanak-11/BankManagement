cmake_minimum_required(VERSION 3.10)

project(BankManagement)

set(CMAKE_CXX_STANDARD 11)

add_executable(BankManagement
    src/main.cpp
    src/Bank.cpp
)

# Create a .bin file after successful build
add_custom_command(
    TARGET BankManagement POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy
            $<TARGET_FILE:BankManagement>
            ${CMAKE_BINARY_DIR}/BankManagement.bin
)
