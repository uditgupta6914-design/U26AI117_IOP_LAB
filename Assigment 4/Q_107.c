#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    char *p = str;
    int vowels = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*p != '\0') {
        char ch = tolower(*p);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        p++;
    }

    printf("Number of vowels: %d\n", vowels);
    return 0;
}