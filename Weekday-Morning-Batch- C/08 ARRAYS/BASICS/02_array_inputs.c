#include <stdio.h>
#include <stdlib.h>
#define SIZE 5
void main()
{
    int choice, i;
    int arri[SIZE];
    char arrc[SIZE];
    float arrf[SIZE];

    while (1)
    {

        printf("Choose any one option from below (1-3) : \n");
        printf("1 - int array\n");
        printf("2 - float array\n");
        printf("3 - character array\n");
        printf("4 - Exit\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Integer Array : \n");
            printf("Enter 5 Integer values\n");

            for (i = 0; i < 5; i++)
            {
                printf("Roll Number %d = ", i);
                scanf("%d", &arri[i]);
            }

            printf("\n");

            for (i = 0; i < 5; i++)
            {
                printf("%d\t", arri[i]);
            }
            break;

        case 2:
            printf("Float Array : \n");
            printf("Enter 5 float values : \n");

            for (i = 0; i < 5; i++)
            {
                printf("Marks %d = ", i);
                scanf("%f", &arrf[i]);
            }

            printf("\n");

            for (i = 0; i < 5; i++)
            {
                printf("%f\t", arrf[i]);
            }
            printf("\n");
            break;

        case 3:
            printf("Character Array : \n");
            printf("Enter 5 Character values : \n");

            for (i = 0; i < 5; i++)
            {
                printf("Initials %d = ", i);
                scanf(" %c", &arrc[i]);
            }

            printf("\n");

            for (i = 0; i < 5; i++)
            {
                printf("%c\t", arrc[i]);
            }
            printf("\n");
            break;

        case 4:
            exit(0);
            break;

        default:
            printf("The entered choice is invalid!!\n");
            break;
        }
    }
}