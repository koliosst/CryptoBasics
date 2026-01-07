#include "symmetric.hpp"
#include "hash.hpp"
#include "rsa.hpp"
#include "utils.hpp"

#include <iostream>

int main() {
    using namespace crypto;

    std::string message = "Hello, Crypto Portfolio!";
    std::string key = "mysecret";

    std::cout << "Original message: " << message << "\n\n";

    // --- XOR Encryption ---
    std::string encrypted = xorEncrypt(message, key);
    std::cout << "XOR Encrypted (hex): ";
    printHex(encrypted);

    std::string decrypted = xorEncrypt(encrypted, key);
    std::cout << "XOR Decrypted: " << decrypted << "\n\n";

    // --- SHA256 Hash ---
    std::string hash = sha256(message);
    std::cout << "SHA256: " << hash << "\n\n";

    // --- RSA Sign & Verify ---
    RSAWrapper rsa;
    std::string signature = rsa.sign(message);
    std::cout << "RSA Signature (hex): ";
    printHex(signature);

    bool valid = rsa.verify(message, signature);
    std::cout << "Signature valid? " << (valid ? "YES" : "NO") << "\n";

    return 0;
}
