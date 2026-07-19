#ifndef STUDENT_H
#define STUDENT_H

#define MAX 100

// Student Structure
struct Student
{
    int roll;
    char name[50];
    int age;
    char branch[30];
    float marks;
};

// Global Variables
extern struct Student students[MAX];
extern int count;

// Function Prototypes
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();
void saveData();
void loadData();

#endif