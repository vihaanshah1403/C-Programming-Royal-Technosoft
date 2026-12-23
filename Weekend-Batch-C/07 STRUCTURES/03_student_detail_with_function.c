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
    struct Student s1, s2, s3;
    
    s1 = scan_details(s1);
    s2 = scan_details(s2);
    s3 = scan_details(s3);
    
    printf("The student's details are : \n");
    printf("Rno.\tName\tStd\tMarks\n");
    printf("=================================\n");
    display_details(s1);
    display_details(s2);
    display_details(s3);
}