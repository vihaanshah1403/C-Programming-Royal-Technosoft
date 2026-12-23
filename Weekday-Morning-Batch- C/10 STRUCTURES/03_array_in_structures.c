#include <stdio.h>
#include <stdlib.h>
#define SIZE 10
struct Student
{
    int student_id;   // STRUCTURE MEMBER
    char name[30];    // STRUCTURE MEMBER
    float fees;       // STRUCTURE MEMBER
} s[10]; // VARIABLES

void scanStudentDetails();
void displayStudentDetails();

int main()
{
    int choice;
    while (1)
    {
        printf("Choose any of the following options : \n");
        printf("1 - Scanning student details\n");
        printf("2 - Displaying student details\n");
        printf("3 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            scanStudentDetails();
            break;

        case 2:
            displayStudentDetails();
            break;

        case 3:
            exit(0);
        }
    }
    return 0;
}

void scanStudentDetails()
{
    float temp;
    int i;
    for(i=0; i<SIZE; i++)
    {
        printf("Enter the Student's ID : ");
        scanf("%d", &s[i].student_id);
        printf("Enter Student's Name : ");
        scanf("%s", &s[i].name);
        printf("Enter the Student's fees : ");
        scanf("%f", &temp);
        s[i].fees = temp;
    }
}

void displayStudentDetails()
{
    int i;
    printf("ID\tName\tFees\n");
    printf("==========================================\n");

    for(i=0; i<SIZE; i++)
    {
        printf("%d\t%s\t%.2f\n", s[i].student_id, s[i].name, s[i].fees);
    }
}
