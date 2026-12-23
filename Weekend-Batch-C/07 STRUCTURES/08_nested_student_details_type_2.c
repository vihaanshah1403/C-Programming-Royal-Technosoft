// THIS KIND OF NESTED STRUCTURE CAN BE USED IN MULTIPLE OTHER STUCTURES...
#include <stdio.h>

struct Address
{
    char city[50];
    char state[50];
    char pin[50];
}a;

struct Student
{
    int roll_number;
    char name[50];
    int standard;
    int marks;
    struct Address a;    
};

void main()
{
    struct Student s;

    printf("Enter the Student's Roll Number : ");
    scanf("%d", &s.roll_number);

    fflush(stdin);
    printf("Enter the name of the Student : ");
    gets(s.name);

    printf("Enter the standard of the Student : ");
    scanf("%d", &s.standard);

    printf("Enter the marks of the Student : ");
    scanf("%d", &s.marks);

    fflush(stdin);
    printf("Enter the City of the Student : ");
    gets(s.a.city);

    fflush(stdin);
    printf("Enter the state of the Student : ");
    gets(s.a.state);

    fflush(stdin);
    printf("Enter the pin of the Student : ");
    gets(s.a.pin);

    printf("\n\nThe Student's Details are : \n");
    printf("================================\n");
    printf("Roll No : %d\n", s.roll_number);
    printf("Name : %s\n", s.name);
    printf("Standard : %d\n", s.roll_number);
    printf("Marks : %d\n", s.marks);
    printf("City : %s\n", s.a.city);
    printf("State : %s\n", s.a.state);
    printf("Pin : %s\n", s.a.pin);
}