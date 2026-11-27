
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 100

int main()
{
    int id[MAX_STUDENTS];
    char name[MAX_STUDENTS][50];
    float marks[MAX_STUDENTS];
    char grade[MAX_STUDENTS];
    char result[MAX_STUDENTS][10];

    int count = 0;
    int choice, searchId, found, i, j;
    float total, average;

main_menu:

    printf("\n========================================\n");
    printf(" STUDENT GRADE & RESULT MANAGEMENT SYSTEM\n");
    printf("========================================\n");
    printf("1. Add Student Record\n");
    printf("2. Display All Student Records\n");
    printf("3. Search Student by ID\n");
    printf("4. Calculate Class Average\n");
    printf("5. Delete Student Record\n");
    printf("6. Exit\n");
    printf("----------------------------------------\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:

            if(count >= MAX_STUDENTS)
            {
                printf("\nDatabase is full!\n");
                goto main_menu;
            }

            printf("\n--- Add Student Record ---\n");

            printf("Enter Student ID: ");
            scanf("%d", &id[count]);

            printf("Enter Student Name: ");
            scanf(" %49[^\n]", name[count]);

            printf("Enter Marks (out of 100): ");
            scanf("%f", &marks[count]);

            if(marks[count] < 0 || marks[count] > 100)
            {
                printf("\nInvalid Marks!\n");
                goto main_menu;
            }

            if(marks[count] >= 90)
                grade[count] = 'A';
            else if(marks[count] >= 75)
                grade[count] = 'B';
            else if(marks[count] >= 60)
                grade[count] = 'C';
            else if(marks[count] >= 40)
                grade[count] = 'D';
            else
                grade[count] = 'F';

            if(marks[count] >= 40)
                strcpy(result[count], "PASS");
            else
                strcpy(result[count], "FAIL");

            count++;

            printf("\nStudent record added successfully!\n");
            goto main_menu;


        case 2:

            if(count == 0)
            {
                printf("\nNo student records found!\n");
                goto main_menu;
            }

            printf("\n--- All Student Records ---\n");

            printf("%-10s %-20s %-10s %-10s %-10s\n",
                   "ID", "Name", "Marks", "Grade", "Result");

            printf("---------------------------------------------------------------\n");

            for(i = 0; i < count; i++)
            {
                printf("%-10d %-20s %-10.2f %-10c %-10s\n",
                       id[i], name[i], marks[i],
                       grade[i], result[i]);
            }

            goto main_menu;


        case 3:

            if(count == 0)
            {
                printf("\nNo student records found!\n");
                goto main_menu;
            }

            printf("\nEnter Student ID to search: ");
            scanf("%d", &searchId);

            found = 0;

            for(i = 0; i < count; i++)
            {
                if(id[i] == searchId)
                {
                    printf("\n--- Student Record Found ---\n");
                    printf("Student ID : %d\n", id[i]);
                    printf("Name       : %s\n", name[i]);
                    printf("Marks      : %.2f\n", marks[i]);
                    printf("Grade      : %c\n", grade[i]);
                    printf("Result     : %s\n", result[i]);

                    found = 1;
                    break;
                }
            }

            if(found == 0)
                printf("\nStudent not found!\n");

            goto main_menu;


        case 4:

            if(count == 0)
            {
                printf("\nNo records available!\n");
                goto main_menu;
            }

            total = 0;

            for(i = 0; i < count; i++)
            {
                total = total + marks[i];
            }

            average = total / count;

            printf("\nTotal Students: %d\n", count);
            printf("Total Marks: %.2f\n", total);
            printf("Class Average: %.2f\n", average);

            goto main_menu;


        case 5:

            if(count == 0)
            {
                printf("\nNo records available to delete!\n");
                goto main_menu;
            }

            printf("\nEnter Student ID to delete: ");
            scanf("%d", &searchId);

            found = 0;

            for(i = 0; i < count; i++)
            {
                if(id[i] == searchId)
                {
                    for(j = i; j < count - 1; j++)
                    {
                        id[j] = id[j + 1];
                        strcpy(name[j], name[j + 1]);
                        marks[j] = marks[j + 1];
                        grade[j] = grade[j + 1];
                        strcpy(result[j], result[j + 1]);
                    }

                    count--;
                    found = 1;

                    printf("\nRecord deleted successfully!\n");
                    break;
                }
            }

            if(found == 0)
                printf("\nStudent not found!\n");

            goto main_menu;


        case 6:

            printf("\nExiting program. Thank you!\n");
            exit(0);


        default:

            printf("\nInvalid choice! Please select between 1 and 6.\n");
            goto main_menu;
    }

    return 0;
}
