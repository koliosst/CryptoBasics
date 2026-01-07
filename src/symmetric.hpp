#pragma once
#include <string>
#include <vector>

namespace crypto {

// Simple XOR encryption 
inline std::string xorEncrypt(const std::string &text, const std::string &key) {
    std::string out = text;
    for (size_t i = 0; i < text.size(); ++i)
        out[i] ^= key[i % key.size()];
    return out;
}

} // namespace crypto
