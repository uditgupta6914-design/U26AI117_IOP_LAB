#include <stdio.h>

int main() {
    char st[100], rev[100];
    char *p1 = st, *p2 = rev;
    int len = 0;

    printf("Enter a string: ");
    scanf("%99s", st);

    while (*(p1 + len) != '\0') {
        len++;
    }

    for (int i = 0; i < len; i++) {
        *(p2 + i) = *(p1 + len - 1 - i);
    }
    *(p2 + len) = '\0';

    printf("Reversed string: %s\n", rev);
    return 0;
}Q_)