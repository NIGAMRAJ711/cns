# Cryptography Lab Programs (C)

This repository contains eight C implementations of classical and modern cryptography lab programs.

## Programs
1. Caesar Cipher
2. Monoalphabetic Cipher
3. Playfair Cipher
4. Hill Cipher
5. Vigenere Cipher
6. RSA Algorithm
7. Diffie-Hellman Key Exchange
8. AES Algorithm

## Compile and run

For programs S1–S7:
```bash
gcc S1_Caesar.c -o S1_Caesar
./S1_Caesar
```
Replace the filename/output name for the program you want to run.

For AES (requires OpenSSL development headers and library):
```bash
gcc S8_AES.c -o S8_AES -lcrypto
./S8_AES
```

These are educational lab examples, not production-ready cryptographic implementations.
