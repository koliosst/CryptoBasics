# Crypto Basics Project

**Crypto Basics** An educational C++ project that demonstrates fundamental cryptography concepts in a practical way.  

---

## Features

- **Symmetric Encryption (XOR demo)**  
  - Demonstrates basic encryption/decryption using XOR.  
  - Easily extendable to AES or ChaCha20.

- **Hash Function (SHA-256)**  
  - Generates a SHA-256 hash of a message using OpenSSL.  
  - Useful for password hashing or ensuring data integrity.

- **Asymmetric Cryptography (RSA)**  
  - Keypair generation.  
  - Message signing and verification.

- **Utility Functions**  
  - Hex printing for better visualization of encrypted/signature data.

---

##  Requirements

- **C++17** or newer  
- **CMake ≥ 3.15**  
- **OpenSSL library** (for SHA-256 and RSA)  
- Linux, macOS, or Windows with a compatible compiler

---

## Build & Run

1. **Clone the repository:**
git clone https://github.com/koliosst/CryptoBasics.git
cd CryptoBasics
mkdir build
cd build
cmake ..
make
./CryptoBasics

