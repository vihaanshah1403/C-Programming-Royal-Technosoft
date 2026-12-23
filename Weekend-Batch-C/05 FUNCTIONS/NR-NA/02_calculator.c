#include <stdio.h>
#include <stdlib.h>

void addFun()
{
    int n1, n2, ans;
    printf("Enter the value of the first number : ");
    scanf("%d", &n1);
    printf("Enter the value of the second number : ");
    scanf("%d", &n2);
    ans = n1 + n2;  
    printf("The Addition of the two numbers is %d.\n", ans);
}

void subFun()
{
    int n1, n2, ans;
    printf("Enter the value of the first number : ");
    scanf("%d", &n1);
    printf("Enter the value of the second number : ");
    scanf("%d", &n2);
    ans = n1 - n2;  
    printf("The Subtraction of the two numbers is %d.\n", ans);
}

void mulFun()
{
    int n1, n2, ans;
    printf("Enter the value of the first number : ");
    scanf("%d", &n1);
    printf("Enter the value of the second number : ");
    scanf("%d", &n2);
    ans = n1 * n2;  
    printf("The Multiplication of the two numbers is %d.\n", ans);
}

void divFun()
{
    int n1, n2, ans;
    printf("Enter the value of the first number : ");
    scanf("%d", &n1);
    printf("Enter the value of the second number : ");
    scanf("%d", &n2);
    ans = n1 / n2;  
    printf("The Division of the two numbers is %d.\n", ans);
}

void modFun()
{
    int n1, n2, ans;
    printf("Enter the value of the first number : ");
    scanf("%d", &n1);
    printf("Enter the value of the second number : ");
    scanf("%d", &n2);
    ans = n1 % n2;  
    printf("The remainder of the two numbers is %d.\n", ans);
}

void main()
{
    int choice;
    while(1)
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

        switch(choice)
        {
            case 1 : 
                addFun();
                break;

            case 2 : 
                subFun();
                break;

            case 3 : 
                mulFun();
                break;

            case 4 : 
                divFun();
                break;

            case 5 : 
                modFun();
                break;

            case 6 : 
                exit(0);
                break;

            default :
                printf("The entered choice is invalid !! Please try again.");
        }
    }
}