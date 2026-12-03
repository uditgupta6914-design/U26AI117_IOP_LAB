#include <stdio.h>

int main() {
    char str[200];
    char *p = str;
    int words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*p != '\0') {
        if (*p == ' ' || *p == '\t' || *p == '\n') {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            words++;
        }
        p++;
    }

    printf("Number of words: %d\n", words);
    return 0;
}