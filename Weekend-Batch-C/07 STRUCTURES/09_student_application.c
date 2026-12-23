#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>
//=================================================
#define SIZE 100
//=================================================
struct Student
{
    int roll_number;
    int standard;
    int marks;
    char name[50];
    int active;
};
//=================================================
struct Student s[SIZE];
//=================================================
int index = 0 , roll_number = 1; // GLOBALLY DEFINED
//=================================================
void addStudent()
{
    struct Student s1;

    if(index >= SIZE)
    {
        printf("Students Records are full!!\n");
        return;
    }

    s1.roll_number = roll_number;

    fflush(stdin);
    printf("Enter Student's Name : ");
    gets(s1.name);

    printf("Enter Student's Standard : ");
    scanf("%d", &s1.standard);

    printf("Enter Student's Marks : ");
    scanf("%d", &s1.marks);

    s1.active = 1;

    s[index] = s1;
    index++;
    roll_number++;

    printf("Student Roll Number : %d is successfully added!!\n", s1.roll_number);
}
//=================================================
void printStudent(struct Student s);
//=================================================
void displayStudentRecords()
{
    int i;

    if(index == 0)
    {
        printf("Student's Records are empty!!\n");
        return;
    }

    printf("Rno.\tName\tStd.\tMarks\n");
    printf("==============================\n");
    
    for(i=0; i<index; i++)
    {
        if(s[i].active)
        {
            printStudent(s[i]);
        }
    }
}
//=================================================
void deleteStudentByRno()
{
    int roll_number , i , flag = 1;
    printf("\nEnter the roll number of the Student whole detail is to be deleted : ");
    scanf("%d", &roll_number);

    for(i=0; i<index; i++)
    {
        if(s[i].roll_number == roll_number)
        {
            if(s[i].active)
            {
                s[i].active = 0;
                printf("\nThe record of student with roll number %d is deleted successfully!!\n", roll_number);
                flag = 0;
                break;
            }
        }
    }
    if(flag)
    {
        printf("\nThe record of Student with roll number %d is not found in the database!!\n", roll_number);
    }
}
//=================================================
void updateStudentByRno()
{
    int roll_number , i , flag = 1;
    printf("\nEnter the roll number of the Student whole detail is to be updated : ");
    scanf("%d", &roll_number);

    for(i=0; i<index; i++)
    {
        if(s[i].roll_number == roll_number)
        {
            if(s[i].active)
            {
                fflush(stdin);
                printf("Enter Student's Name : ");
                gets(s[i].name);

                printf("Enter Student's Standard : ");
                scanf("%d", &s[i].standard);

                printf("Enter Student's Marks : ");
                scanf("%d", &s[i].marks);
                flag = 0;
                break;
            }
        }
    }
    if(flag)
    {
        printf("\nThe record of Student with roll number %d is not found in the database!!\n", roll_number);
    }
}
//=================================================
void printStudent(struct Student s)
{
    printf("\n%d\t%s\t%d\t%d\n", s.roll_number, s.name, s.standard, s.marks);
}
//=================================================
void searchStudentByRno()
{
    int roll_number, i, flag = 1;
    printf("Enter the Roll Number to be searched : ");
    scanf("%d", &roll_number);
    
    for(i=0; i<index; i++)
    {
        if(s[i].roll_number == roll_number)
        {
            if(s[i].active)
            {
                printStudent(s[i]);
                flag = 0;
                break;
            }
        }
    }
    if(flag)
    {
        printf("\nNo record of roll number %d found in the database!!\n", roll_number);
    }
}
//=================================================
void ascSortByMarksofStudents()
{
    struct Student temp;
    int i , j;
    
    for(i=0; i<index; i++)
    {
        for(j=(i+1); j<index; j++)
        {
            if(s[i].marks > s[j].marks)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    printf("\nAll the Students are sorted by their marks!!\n");
    displayStudentRecords();
}
//=================================================
void main()
{
    int choice;
    do
    {
        printf("Choose any of the below options : \n");
        printf("1 - Add Student Details\n");
        printf("2 - Update Student Details By Id\n");
        printf("3 - Delete Student Details By Id\n");
        printf("4 - Display Student Detail Records\n");
        printf("5 - Search Student Details By Id\n");
        printf("6 - Ascending Order Sorting By Student Marks\n");
        printf("7 - Exit Student Application\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 : addStudent();
                     break;

            case 2 : updateStudentByRno();
                     break;

            case 3 : deleteStudentByRno();
                     break;

            case 4 : displayStudentRecords();
                     break;

            case 5 : searchStudentByRno();
                     break;

            case 6 : ascSortByMarksofStudents();
                     break;

            case 7 : printf("Exiting Student Application!!\n");
                     Sleep(1000);
                     exit(1);
                     break;

            default : printf("Entered Choice is invalid!! Please try again!!\n");
        }
    }while(choice != 7);
}