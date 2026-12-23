#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int student_id;   // STRUCTURE MEMBER
    char name[30];    // STRUCTURE MEMBER
    float fees;       // STRUCTURE MEMBER
} s1, s2, s3, s4, s5; // VARIABLES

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
    printf("Enter the Student's ID : ");
    scanf("%d", &s1.student_id);
    printf("Enter Student's Name : ");
    scanf("%s", &s1.name);
    printf("Enter the Student's fees : ");
    scanf("%f", &temp);
    s1.fees = temp;

    printf("Enter the Student's ID : ");
    scanf("%d", &s2.student_id);
    printf("Enter Student's Name : ");
    scanf("%s", &s2.name);
    printf("Enter the Student's fees : ");
    scanf("%f", &temp);
    s2.fees = temp;

    printf("Enter the Student's ID : ");
    scanf("%d", &s3.student_id);
    printf("Enter Student's Name : ");
    scanf("%s", &s3.name);
    printf("Enter the Student's fees : ");
    scanf("%f", &temp);
    s3.fees = temp;

    printf("Enter the Student's ID : ");
    scanf("%d", &s4.student_id);
    printf("Enter Student's Name : ");
    scanf("%s", &s4.name);
    printf("Enter the Student's fees : ");
    scanf("%f", &temp);
    s4.fees = temp;

    printf("Enter the Student's ID : ");
    scanf("%d", &s5.student_id);
    printf("Enter Student's Name : ");
    scanf("%s", &s5.name);
    printf("Enter the Student's fees : ");
    scanf("%f", &temp);
    s5.fees = temp;
}

void displayStudentDetails()
{
    printf("ID\tName\tFees\n");
    printf("==========================================\n");
    printf("%d\t%s\t%.2f\n", s1.student_id, s1.name, s1.fees);
    printf("%d\t%s\t%.2f\n", s2.student_id, s2.name, s2.fees);
    printf("%d\t%s\t%.2f\n", s3.student_id, s3.name, s3.fees);
    printf("%d\t%s\t%.2f\n", s4.student_id, s4.name, s4.fees);
    printf("%d\t%s\t%.2f\n", s5.student_id, s5.name, s5.fees);
}
