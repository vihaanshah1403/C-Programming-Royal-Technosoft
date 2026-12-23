#include <stdio.h>
#include <stdlib.h>

int addFun()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    ans = n1 + n2;
    return ans;
}

int subFun()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    ans = n1 - n2;
    return ans;
}

int mulFun()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    ans = n1 * n2;
    return ans;
}

int divFun()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    ans = n1 / n2;
    return ans;
}

int modFun()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    ans = n1 % n2;
    return ans;
}

void main()
{
    int choice, ans;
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
            ans = addFun();
            printf("IN MAIN : The Addition of the two numbers is %d.\n", ans);
            break;

        case 2:
            ans = subFun();
            printf("The Subtraction of the entered numbers is %d.\n", ans);
            break;

        case 3:
            ans = mulFun();
            printf("The Multiplication of the entered numbers is %d.\n", ans);
            break;

        case 4:
            ans = divFun();
            printf("The Division of the entered numbers is %d.\n", ans);
            break;

        case 5:
            ans = modFun();
            printf("The Remainder of the entered numbers is %d.\n", ans);
            break;

        case 6:
            exit(0);
            break;

        default:
            printf("The entered choice is invalid !! Please try again.\n");
        }
    }
}