#include <stdio.h>
#include <stdlib.h>
void add(); // DECLARATION : NO RETURN TYPE NO ARGUMENT
void sub();
void mul();
void divide();

int main()
{
    int choice;
    printf("Enter any one of the below options : \n");
    printf("1 - Addition\n");
    printf("2 - Subtraction\n");
    printf("3 - Multiplication\n");
    printf("4 - Division\n");
    printf("5 - Exit\n");
    
    while (1)
    {
        printf("Choice : ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            add(); // CALLING
            break;

        case 2:
            sub();
            break;

        case 3:
            mul();
            break;

        case 4:
            divide();
            break;

        case 5:
            exit(0);
            break;

        default:
            printf("The entered choice is invalid. Please try again!!\n");
            break;
        }
    }
    return 0;
}

void add() // DEFINITION
{
    int a, b, c;
    printf("Enter the value of first number : ");
    scanf("%d", &a);
    printf("Enter the value of second number : ");
    scanf("%d", &b);
    c = a + b;
    printf("The addition of %d and %d is %d.\n", a, b, c);
}

void sub()
{
    int a, b, c;
    printf("Enter the value of first number : ");
    scanf("%d", &a);
    printf("Enter the value of second number : ");
    scanf("%d", &b);
    c = a - b;
    printf("The subtraction of %d and %d is %d.\n", a, b, c);
}

void mul()
{
    int a, b, c;
    printf("Enter the value of first number : ");
    scanf("%d", &a);
    printf("Enter the value of second number : ");
    scanf("%d", &b);
    c = a * b;
    printf("The multiplication of %d and %d is %d.\n", a, b, c);
}

void divide()
{
    int a, b, c;
    printf("Enter the value of first number : ");
    scanf("%d", &a);
    printf("Enter the value of second number : ");
    scanf("%d", &b);

    if (b == 0)
    {
        printf("Division by zero is not possible!\n");
    }
    else
    {
        c = a / b;
        printf("The division of %d and %d is %d.\n", a, b, c);
    }
}