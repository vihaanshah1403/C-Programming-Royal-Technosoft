// STRUCTURE IS USED TO CREATE USER DEFINED DATA TYPES : EX: Student here
#include <stdio.h>
struct Student
{
    int roll_number;
    char name[50];
    int std;
    int marks;
};

void main()
{
    struct Student s;
    printf("The size of s variable is : %d\n", sizeof(s));

    printf("Enter Roll Number : ");
    scanf("%d", &s.roll_number);

    fflush(stdin);
    printf("Enter Name : ");
    gets(s.name);

    printf("Enter Standard : ");
    scanf("%d", &s.std);
    
    printf("Enter Marks : ");
    scanf("%d", &s.marks);

    printf("The student's details are : \n");
    printf("Rno.\tName\tStd\tMarks\n");
    printf("=================================\n");
    printf("%d\t%s\t%d\t%d", s.roll_number, s.name, s.std, s.marks);
}