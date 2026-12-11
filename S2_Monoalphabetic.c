#include <stdio.h>

int main() {
    char text[200];
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i, j;

    printf("Enter plaintext: ");
    fgets(text, 200, stdin);

    for (i = 0; text[i]; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z')
            text[i] = key[text[i] - 'A'];
    }

    printf("Encrypted: %s", text);

    for (i = 0; text[i]; i++) {
        for (j = 0; j < 26; j++) {
            if (text[i] == key[j]) {
                text[i] = 'A' + j;
                break;
            }
        }
    }

    printf("Decrypted: %s", text);

    return 0;
}
