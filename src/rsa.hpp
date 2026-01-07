#pragma once
#include <openssl/rsa.h>
#include <openssl/pem.h>
#include <openssl/err.h>
#include <string>
#include <vector>
#include <iostream>

namespace crypto {

class RSAWrapper {
public:
    RSAWrapper(int bits = 2048) {
        keypair = RSA_new();
        BIGNUM* e = BN_new();
        BN_set_word(e, RSA_F4);
        RSA_generate_key_ex(keypair, bits, e, nullptr);
        BN_free(e);
    }

    ~RSAWrapper() {
        RSA_free(keypair);
    }

    std::string sign(const std::string &msg) {
        unsigned char sig[256];
        unsigned int sigLen;
        RSA_sign(NID_sha256, reinterpret_cast<const unsigned char*>(msg.c_str()), msg.size(),
                 sig, &sigLen, keypair);
        return std::string(reinterpret_cast<char*>(sig), sigLen);
    }

    bool verify(const std::string &msg, const std::string &sig) {
        return RSA_verify(NID_sha256,
            reinterpret_cast<const unsigned char*>(msg.c_str()), msg.size(),
            reinterpret_cast<const unsigned char*>(sig.c_str()), sig.size(),
            keypair) == 1;
    }

private:
    RSA* keypair;
};

} // namespace crypto
