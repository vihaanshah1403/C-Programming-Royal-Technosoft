#include <stdio.h>
#include <stdlib.h>
int add(int x, int y); // DECLARATION : RETURN TYPE WITH ARGUMENT
int sub(int x, int y);
int mul(int x, int y);
int divide(int x, int y);

int main()
{
    int a, b, choice;
    printf("Enter the value of first number : ");
    scanf("%d", &a);
    printf("Enter the value of second number : ");
    scanf("%d", &b);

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
            add(a, b); // CALLING
            break;

        case 2:
            sub(a, b);
            break;

        case 3:
            mul(a, b);
            break;

        case 4:
            divide(a, b);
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

int add(int x, int y) // DEFINITION
{
    int c;
    c = x + y;
    printf("The addition of %d and %d is %d.\n", x, y, c);
    return c;
}

int sub(int x, int y)
{
    int c;
    c = x - y;
    printf("The subtraction of %d and %d is %d.\n", x, y, c);
    return c;
}

int mul(int x, int y)
{
    int c;
    c = x * y;
    printf("The multiplication of %d and %d is %d.\n", x, y, c);
    return c;
}

int divide(int x, int y)
{
    int c;

    if (y == 0)
    {
        printf("Division by zero is not possible!\n");
    }
    else
    {
        c = x / y;
        printf("The division of %d and %d is %d.\n", x, y, c);
    }
    return c;
}