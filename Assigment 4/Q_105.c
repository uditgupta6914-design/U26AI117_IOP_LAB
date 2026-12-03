#include <stdio.h>

struct Employee {
    int empNo;
    char empName[50];
    float basicPay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->empNo);
        printf("Employee Name: ");
        scanf(" %[^\n]", (ptr + i)->empName);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basicPay);
    }

    printf("\n--- Employee List ---\n");
    for (i = 0; i < n; i++) {
        printf("No: %d | Name: %s | Basic Pay: %.2f\n",
               (ptr + i)->empNo, (ptr + i)->empName, (ptr + i)->basicPay);
    }
    return 0;
}