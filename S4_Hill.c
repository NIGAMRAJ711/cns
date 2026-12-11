#include <stdio.h>
#include <string.h>

int main() {
    int k[2][2], a, b, i, n;
    char msg[100];

    printf("Enter 2x2 key matrix: ");
    for (i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &k[i][j]);

    printf("Enter message: ");
    scanf("%98s", msg);

    n = strlen(msg);

    if (n % 2 != 0) {
        msg[n++] = 'X';
        msg[n] = '\0';
    }

    printf("Encrypted: ");

    for (i = 0; i < n; i += 2) {
        a = msg[i] - 'A';
        b = msg[i + 1] - 'A';

        printf("%c", (k[0][0] * a + k[0][1] * b) % 26 + 'A');
        printf("%c", (k[1][0] * a + k[1][1] * b) % 26 + 'A');
    }

    return 0;
}
