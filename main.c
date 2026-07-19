#include <stdio.h>
#include <stdlib.h>
#include "student.h"

int main()
{
    int choice;

    // Load saved data when program starts
    loadData();

    while (1)
    {
        printf("\n");
        printf("=========================================\n");
        printf("   STUDENT DATABASE MANAGEMENT SYSTEM\n");
        printf("=========================================\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Save Data\n");
        printf("7. Exit\n");
        printf("=========================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                saveData();
                printf("\nData saved successfully!\n");
                break;

            case 7:
                saveData();
                printf("\nData saved successfully.\n");
                printf("Thank you for using Student Database Management System!\n");
                exit(0);

            default:
                printf("\nInvalid choice! Please enter a number between 1 and 7.\n");
        }
    }

    return 0;
}