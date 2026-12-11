#include <stdio.h>
#include <string.h>

int main() {
    char text[100], key[100], cipher[100];
    int i, k;

    printf("Enter plaintext: ");
    scanf("%99s", text);

    printf("Enter key: ");
    scanf("%99s", key);

    for (i = 0; text[i] != '\0'; i++) {
        k = key[i % strlen(key)] - 'A';
        cipher[i] = (text[i] - 'A' + k) % 26 + 'A';
    }
    cipher[i] = '\0';

    printf("Encrypted: %s\n", cipher);

    for (i = 0; cipher[i] != '\0'; i++) {
        k = key[i % strlen(key)] - 'A';
        text[i] = (cipher[i] - 'A' - k + 26) % 26 + 'A';
    }

    printf("Decrypted: %s\n", text);

    return 0;
}
