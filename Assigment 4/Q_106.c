#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);

    char str[n][100];
    char *ptr[n], *temp;

    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%99s", str[i]);
        ptr[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }

    printf("\nSorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }
    return 0;
}