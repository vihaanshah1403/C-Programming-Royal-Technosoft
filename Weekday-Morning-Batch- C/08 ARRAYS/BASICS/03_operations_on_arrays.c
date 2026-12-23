#include <stdio.h>
#include <stdlib.h>
#define SIZE 3
void main()
{
    int i, choice;
    int a[SIZE];
    int b[SIZE];
    int c[SIZE];

    for (i = 0; i < SIZE; i++)
    {
        printf("Enter the value of a[%d] : ", i);
        scanf("%d", &a[i]);
    }
    printf("\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("Enter the value of b[%d] : ", i);
        scanf("%d", &b[i]);
    }
    printf("\n");

    while (1)
    {
        printf("Choose any one of the below from 1-5 : \n");
        printf("1 - Addition\n");
        printf("2 - Subtraction\n");
        printf("3 - Multiplication\n");
        printf("4 - Division\n");
        printf("5 - Exit\n");
        scanf("%d", &choice);
        
        switch (choice)
        {
            case 1:
            
            for (i = 0; i < SIZE; i++)
            {
                c[i] = a[i] + b[i];
            }
            for (i = 0; i < SIZE; i++)
            {
                printf("%d + %d = %d", a[i], b[i], c[i]);
                printf("\n");
            }
            break;
            //-------------------------------------
            case 2:
            
            for (i = 0; i < SIZE; i++)
            {
                c[i] = a[i] - b[i];
            }
            for (i = 0; i < SIZE; i++)
            {
                printf("%d - %d = %d", a[i], b[i], c[i]);
                printf("\n");
            }
            break;
            //-------------------------------------
            case 3:
            
            for (i = 0; i < SIZE; i++)
            {
                c[i] = a[i] * b[i];
            }
            for (i = 0; i < SIZE; i++)
            {
                printf("%d * %d = %d", a[i], b[i], c[i]);
                printf("\n");
            }
            break;
            //-------------------------------------
            case 4:
            
            for (i = 0; i < SIZE; i++)
            {
                c[i] = a[i] / b[i];
            }
            for (i = 0; i < SIZE; i++)
            {
                printf("%d / %d = %d", a[i], b[i], c[i]);
                printf("\n");
            }
            break;
            //-------------------------------------
            case 5:
            
            exit(0);
            break;
            
            default:
            printf("The entered choice is invalid!!\n");
            break;
        }
    } // End of while
}