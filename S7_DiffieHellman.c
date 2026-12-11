#include <stdio.h>

int power(int a, int b, int p) {
    int r = 1;
    for (int i = 0; i < b; i++)
        r = (r * a) % p;
    return r;
}

int main() {
    int p = 23, g = 5;
    int a, b, A, B, k1, k2;

    printf("Enter client private key: ");
    scanf("%d", &a);

    printf("Enter server private key: ");
    scanf("%d", &b);

    A = power(g, a, p);
    B = power(g, b, p);

    printf("Client public key: %d\n", A);
    printf("Server public key: %d\n", B);

    k1 = power(B, a, p);
    k2 = power(A, b, p);

    printf("Client shared key: %d\n", k1);
    printf("Server shared key: %d\n", k2);

    if (k1 == k2)
        printf("Key exchange successful");

    return 0;
}
