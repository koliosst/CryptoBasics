#pragma once
#include <iostream>
#include <string>

namespace crypto {

inline void printHex(const std::string &data) {
    for (unsigned char c : data)
        std::cout << std::hex << std::setw(2) << std::setfill('0') << (int)c;
    std::cout << std::dec << std::endl;
}

} // namespace crypto
