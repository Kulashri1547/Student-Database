#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

// Global Variables
struct Student students[MAX];
int count = 0;

// Add Student
void addStudent()
{
    if (count >= MAX)
    {
        printf("\nDatabase is Full!\n");
        return;
    }

    int i;

    printf("\nEnter Roll Number: ");
    scanf("%d", &students[count].roll);

    // Check Duplicate Roll Number
    for (i = 0; i < count; i++)
    {
        if (students[i].roll == students[count].roll)
        {
            printf("Roll Number already exists!\n");
            return;
        }
    }

    printf("Enter Name: ");
    scanf(" %[^\n]", students[count].name);

    printf("Enter Age: ");
    scanf("%d", &students[count].age);

    printf("Enter Branch: ");
    scanf(" %[^\n]", students[count].branch);

    printf("Enter Marks: ");
    scanf("%f", &students[count].marks);

    count++;

    printf("\nStudent Added Successfully!\n");
}

// Display All Students
void displayStudents()
{
    int i;

    if (count == 0)
    {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n=====================================================================================\n");
    printf("%-10s %-20s %-10s %-20s %-10s\n",
           "Roll", "Name", "Age", "Branch", "Marks");
    printf("=====================================================================================\n");

    for (i = 0; i < count; i++)
    {
        printf("%-10d %-20s %-10d %-20s %-10.2f\n",
               students[i].roll,
               students[i].name,
               students[i].age,
               students[i].branch,
               students[i].marks);
    }

    printf("=====================================================================================\n");
}

// Search Student
void searchStudent()
{
    int roll, i;

    printf("\nEnter Roll Number to Search: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            printf("\nStudent Found\n");
            printf("---------------------------\n");
            printf("Roll Number : %d\n", students[i].roll);
            printf("Name        : %s\n", students[i].name);
            printf("Age         : %d\n", students[i].age);
            printf("Branch      : %s\n", students[i].branch);
            printf("Marks       : %.2f\n", students[i].marks);
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Update Student
void updateStudent()
{
    int roll, i;

    printf("\nEnter Roll Number to Update: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            printf("Enter New Name: ");
            scanf(" %[^\n]", students[i].name);

            printf("Enter New Age: ");
            scanf("%d", &students[i].age);

            printf("Enter New Branch: ");
            scanf(" %[^\n]", students[i].branch);

            printf("Enter New Marks: ");
            scanf("%f", &students[i].marks);

            printf("\nRecord Updated Successfully!\n");
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Delete Student
void deleteStudent()
{
    int roll, i, j;

    printf("\nEnter Roll Number to Delete: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            for (j = i; j < count - 1; j++)
            {
                students[j] = students[j + 1];
            }

            count--;

            printf("\nStudent Deleted Successfully!\n");
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Save Data to File
void saveData()
{
    FILE *fp;

    fp = fopen("students.dat", "wb");

    if (fp == NULL)
    {
        printf("\nError Opening File!\n");
        return;
    }

    fwrite(&count, sizeof(int), 1, fp);
    fwrite(students, sizeof(struct Student), count, fp);

    fclose(fp);
}

// Load Data from File
void loadData()
{
    FILE *fp;

    fp = fopen("students.dat", "rb");

    if (fp == NULL)
    {
        return;
    }

    fread(&count, sizeof(int), 1, fp);
    fread(students, sizeof(struct Student), count, fp);

    fclose(fp);
}