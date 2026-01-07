cmake_minimum_required(VERSION 3.15)
project(CryptoBasics)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenSSL REQUIRED)
include_directories(${OPENSSL_INCLUDE_DIR})

add_executable(CryptoBasics
    src/main.cpp
)

target_link_libraries(CryptoBasics ${OPENSSL_LIBRARIES})
