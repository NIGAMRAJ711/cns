#include <stdio.h>
#include <openssl/aes.h>

int main() {
    unsigned char key[16] = "1234567890123456";
    unsigned char msg[16] = "welcome to ISE";
    unsigned char enc[16], dec[16];
    AES_KEY e, d;

    AES_set_encrypt_key(key, 128, &e);
    AES_encrypt(msg, enc, &e);

    printf("Original: %s\n", msg);

    printf("Encrypted: ");
    for (int i = 0; i < 16; i++)
        printf("%02X ", enc[i]);

    AES_set_decrypt_key(key, 128, &d);
    AES_decrypt(enc, dec, &d);

    printf("\nDecrypted: %s\n", dec);

    return 0;
}
