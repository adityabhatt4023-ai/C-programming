
#include <stdio.h>
#include <string.h>

struct student_record {
    char name[50];
    int roll_number;
    float marks;
};

int main(void)
{
    struct student_record s[5];
    int i, topper = 0, ch;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter Name: ");
        if (fgets(s[i].name, sizeof(s[i].name), stdin) == NULL) {
            s[i].name[0] = '\0';
        } else {
            s[i].name[strcspn(s[i].name, "\r\n")] = '\0';
        }

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll_number);
        while ((ch = getchar()) != '\n' && ch != EOF);

        printf("Enter Total Marks: ");
        scanf("%f", &s[i].marks);
        while ((ch = getchar()) != '\n' && ch != EOF);
    }

    for (i = 1; i < 5; i++) {
        if (s[i].marks > s[topper].marks) {
            topper = i;
        }
    }

    printf("\n========== TOPPER DETAILS ==========\n");
    printf("Name        : %s\n", s[topper].name);
    printf("Roll Number : %d\n", s[topper].roll_number);
    printf("Total Marks : %.2f\n", s[topper].marks);

    return 0;
}
