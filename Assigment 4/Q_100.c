#include <stdio.h>

int main() {
    char str[200];
    char *p = str;
    int lenWithSpaces = 0, lenWithoutSpaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*p != '\0' && *p != '\n') {
        lenWithSpaces++;
        if (*p != ' ') {
            lenWithoutSpaces++;
        }
        p++;
    }

    printf("Length including spaces: %d\n", lenWithSpaces);
    printf("Length excluding spaces: %d\n", lenWithoutSpaces);
    return 0;
}