#include <stdio.h>
#include <stdlib.h>

void addFun(int n1, int n2)
{
    int ans;
    ans = n1 + n2;
    printf("The Addition of the entered numbers is %d.\n", ans);
}

void subFun(int n1, int n2)
{
    int ans;
    ans = n1 - n2;
    printf("The Subtraction of the entered numbers is %d.\n", ans);
}

void mulFun(int n1, int n2)
{
    int ans;
    ans = n1 * n2;
    printf("The Multiplication of the entered numbers is %d.\n", ans);
}

void divFun(int n1, int n2)
{
    int ans;
    ans = n1 / n2;
    printf("The Division of the entered numbers is %d.\n", ans);
}

void modFun(int n1, int n2)
{
    int ans;
    ans = n1 % n2;
    printf("The remainder of the entered numbers when divided is %d.\n", ans);
}

void main()
{
    int n1, n2, choice;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    while (1)
    {
        printf("Choose any one of the below options : \n");
        printf("1 - For Addition\n");
        printf("2 - For Subtraction\n");
        printf("3 - For Multiplication\n");
        printf("4 - For Division\n");
        printf("5 - For Modulus\n");
        printf("6 - To Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addFun(n1, n2);
            break;

        case 2:
            subFun(n1, n2);
            break;

        case 3:
            mulFun(n1, n2);
            break;

        case 4:
            divFun(n1, n2);
            break;

        case 5:
            modFun(n1, n2);
            break;

        case 6:
            exit(0);
            break;

        default:
            printf("The entered choice is invalid !! Please try again.");
        }
    }
}