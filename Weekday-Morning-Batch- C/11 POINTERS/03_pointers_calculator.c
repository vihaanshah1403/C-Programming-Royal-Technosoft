#include <stdio.h>
#include <stdlib.h>
void main()
{
    int x, y, answer;
    int *p, *q, *r, choice;
    p = &x;
    q = &y;
    r = &answer;

    printf("Enter the value of x : ");
    scanf("%d", p);
    printf("Enetr the value of y : ");
    scanf("%d", q);

    while(1)
    {
        printf("Choose any of the following options : \n");
        printf("1 - Addition\n");
        printf("2 - Subtraction\n");
        printf("3 - Multiplication\n");
        printf("4 - Division\n");
        printf("5 - Modulus\n");
        printf("6 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 :
                *r = *p + *q;
                printf("The addition is %d.\n", *r);
                break;

            case 2 :
                *r = *p - *q;
                printf("The subtraction is %d.\n", *r);
                break;

            case 3 : 
                *r = *p * *q;
                printf("The multiplication is %d.\n", *r);
                break;

            case 4 :
                *r = *p / *q;
                printf("The division is %d.\n", *r);
                break;

            case 5 :
                *r = *p % *q;
                printf("The remainder when x is divided by y is %d.\n", *r);
                break;

            case 6 :
                exit(0);
                break;

            default : 
                printf("The entered choice is invalid!!");
                break;
        }
    }
}