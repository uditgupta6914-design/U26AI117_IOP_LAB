#include <stdio.h>

int main() {
    int num, *p = &num;

    printf("Enter a number: ");
    scanf("%d", p);

    printf("Square: %d\n", (*p) * (*p));
    printf("Cube: %d\n", (*p) * (*p) * (*p));
    return 0;
}