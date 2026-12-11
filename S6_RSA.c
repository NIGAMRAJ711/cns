#include <stdio.h>
#include <string.h>

int gcd(int a, int b) {
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int power(int a, int b, int n) {
    int r = 1;
    for (int i = 0; i < b; i++)
        r = (r * a) % n;
    return r;
}

int main() {
    int p = 17, q = 11;
    int n = p * q;
    int phi = (p - 1) * (q - 1);
    int e, d, i, len, cipher[100];
    char msg[100];

    for (e = 2; gcd(e, phi) != 1; e++);
    for (d = 1; (e * d) % phi != 1; d++);

    printf("Public Key: (%d, %d)\n", e, n);
    printf("Private Key: (%d, %d)\n", d, n);

    printf("Enter message: ");
    scanf("%99s", msg);
    len = strlen(msg);

    printf("Encrypted: ");
    for (i = 0; i < len; i++) {
        cipher[i] = power(msg[i], e, n);
        printf("%d ", cipher[i]);
    }

    printf("\nDecrypted: ");
    for (i = 0; i < len; i++)
        printf("%c", power(cipher[i], d, n));

    return 0;
}
