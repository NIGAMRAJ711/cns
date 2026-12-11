#include <stdio.h>
#include <string.h>

int main() {
    char key[100], msg[100], matrix[26] = "";
    int i, j, a, b, n = 0;
    int r1, c1, r2, c2;

    printf("Enter key: ");
    scanf("%99s", key);

    printf("Enter message: ");
    scanf("%99s", msg);

    for (i = 0; key[i]; i++) {
        if (key[i] == 'J') key[i] = 'I';
        if (!strchr(matrix, key[i]))
            matrix[n++] = key[i];
    }

    for (char ch = 'A'; ch <= 'Z'; ch++) {
        if (ch != 'J' && !strchr(matrix, ch))
            matrix[n++] = ch;
    }

    printf("Playfair Matrix:\n");
    for (i = 0; i < 25; i++)
        printf("%c%s", matrix[i], (i + 1) % 5 == 0 ? "\n" : " ");

    printf("Encrypted: ");

    for (i = 0; msg[i]; i++) {
        char x = msg[i], y = msg[i + 1];

        if (x == 'J') x = 'I';
        if (y == 'J') y = 'I';

        if (y == '\0' || x == y)
            y = (x == 'X') ? 'Q' : 'X';
        else i++;

        a = strchr(matrix, x) - matrix;
        b = strchr(matrix, y) - matrix;

        r1 = a / 5; c1 = a % 5;
        r2 = b / 5; c2 = b % 5;

        if (r1 == r2) {
            c1 = (c1 + 1) % 5;
            c2 = (c2 + 1) % 5;
        } else if (c1 == c2) {
            r1 = (r1 + 1) % 5;
            r2 = (r2 + 1) % 5;
        } else {
            j = c1; c1 = c2; c2 = j;
        }

        printf("%c%c", matrix[r1 * 5 + c1], matrix[r2 * 5 + c2]);
    }

    return 0;
}
