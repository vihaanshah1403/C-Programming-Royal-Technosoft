#include <stdio.h>
struct Student
{
    int roll_number;
    char name[50];
    int std;
    int marks;
};

struct Student scan_details(struct Student s)
{
    printf("Enter Roll Number : ");
    scanf("%d", &s.roll_number);
    fflush(stdin);
    printf("Enter Name : ");
    gets(s.name);
    printf("Enter Standard : ");
    scanf("%d", &s.std);
    printf("Enter Marks : ");
    scanf("%d", &s.marks);
    return s;
}

void display_details(struct Student s)
{
    printf("%d\t%s\t%d\t%d\n", s.roll_number, s.name, s.std, s.marks);
}

void main()
{
    struct Student s[3];
    int i;
    
    for(i=0; i<3; i++)
    {
        s[i] = scan_details(s[i]);
    }
    
    printf("The student's details are : \n");
    printf("Rno.\tName\tStd\tMarks\n");
    printf("=================================\n");
    
    for(i=0; i<3; i++)
    {
        display_details(s[i]);
    }
}