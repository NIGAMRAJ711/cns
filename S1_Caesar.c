#include <stdio.h>

void shift(char s[], int k) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = (s[i] - 'a' + k + 26) % 26 + 'a';
        else if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = (s[i] - 'A' + k + 26) % 26 + 'A';
    }
}

int main() {
    char s[100];
    int k;

    printf("Enter message: ");
    fgets(s, 100, stdin);

    printf("Enter key: ");
    scanf("%d", &k);
    k = k % 26;

    shift(s, k);
    printf("Encrypted: %s", s);

    shift(s, -k);
    printf("Decrypted: %s", s);

    return 0;
}
