
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct employee
{
    int id;
    char name[50];
    float salary;
};

int main(void)
{
    struct employee e;
    FILE *fp;
    int n, i, ch;

    // Open file in write mode
    fp = fopen("employee.txt", "w");
    if (fp == NULL) {
        printf("File cannot be opened!\n");
        return 1;
    }

    printf("Enter number of employees: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid number of employees!\n");
        fclose(fp);
        return 1;
    }
    while ((ch = getchar()) != '\n' && ch != EOF);

    // Enter employee details
    for (i = 0; i < n; i++) {
        printf("\nEnter Employee %d Details\n", i + 1);

        printf("Enter ID: ");
        if (scanf("%d", &e.id) != 1) {
            printf("Invalid employee ID!\n");
            fclose(fp);
            return 1;
        }
        while ((ch = getchar()) != '\n' && ch != EOF);

        printf("Enter Name: ");
        if (fgets(e.name, sizeof(e.name), stdin) == NULL) {
            printf("Invalid employee name!\n");
            fclose(fp);
            return 1;
        }
        e.name[strcspn(e.name, "\r\n")] = '\0';

        printf("Enter Salary: ");
        if (scanf("%f", &e.salary) != 1) {
            printf("Invalid salary!\n");
            fclose(fp);
            return 1;
        }
        while ((ch = getchar()) != '\n' && ch != EOF);

        fprintf(fp, "%d %s %.2f\n",
                e.id, e.name, e.salary);
    }

    fclose(fp);

    printf("\nEmployee records saved successfully!\n");

    // Open file in read mode

    fp = fopen("employee.txt", "r");
    if (fp == NULL) {
        printf("File cannot be opened!\n");
        return 1;
    }

    printf("\n======= EMPLOYEE DATABASE =======\n");
    printf("ID\tName\t\tSalary\n");
    printf("---------------------------------\n");

    while (fscanf(fp, "%d %49s %f",
                  &e.id, e.name, &e.salary) == 3) {
        printf("%d\t%-15s %.2f\n",
               e.id, e.name, e.salary);
    }

    fclose(fp);

    return 0;
}
