#include <stdio.h>

struct Student
{
    int roll_number, standard, marks;
    char name[50];
};

void main()
{
    struct Student s, *p;
    p = &s;

    printf("Enter Roll Number : ");
    scanf("%d", &p->roll_number);

    printf("Enter Name : ");
    scanf("%s", &p->name);

    printf("Enter Standard : ");
    scanf("%d", &p->standard);

    printf("Enter Marks : ");
    scanf("%d", &p->marks);

    printf("%d\t%s\t%d\t%d\n", p->roll_number, p->name, p->standard, p->marks);
}