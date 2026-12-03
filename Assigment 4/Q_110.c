#include <stdio.h>

int main() {
    FILE *fp = fopen("SVNITSTUDENT.JAVA", "w");
    int n, roll, i;
    char name[50];
    float marks;

    if (fp == NULL) {
        printf("Error creating file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &roll);
        printf("Name: ");
        scanf(" %[^\n]", name);
        printf("Total Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    printf("Data written to SVNITSTUDENT.JAVA successfully.\n");
    fclose(fp);
    return 0;
}