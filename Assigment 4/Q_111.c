#include <stdio.h>

int main() {
    FILE *fp = fopen("SVNITSTUDENT.DAT", "a");
    int roll;
    char name[50];
    float marks;

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter details to append:\n");
    printf("Roll Number: ");
    scanf("%d", &roll);
    printf("Name: ");
    scanf(" %[^\n]", name);
    printf("Total Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", roll, name, marks);

    printf("Data appended to SVNITSTUDENT.DAT successfully.\n");
    fclose(fp);
    return 0;
}