#include <stdio.h>
#include <stdlib.h>
#define SIZE 5
void main()
{
    int a[SIZE], b[SIZE], c[SIZE];
    int i, choice;
    int *p, *q, *r;
    p = a;
    q = b;
    r = c;

    for (i = 0; i < SIZE; i++)
    {
        printf("Enter the value of A[%d] : ", i);
        scanf("%d", p + i);
    }
    for (i = 0; i < SIZE; i++)
    {
        printf("The Array value is %d --------- %u\n", *(p + i), (p + i));
    }

    for (i = 0; i < SIZE; i++)
    {
        printf("Enter the value of B[%d] : ", i);
        scanf("%d", q + i);
    }
    for (i = 0; i < SIZE; i++)
    {
        printf("The Array value is %d --------- %u\n", *(q + i), (q + i));
    }

    while (1)
    {
        printf("Choose any of the following options : \n");
        printf("1 - Addition\n");
        printf("2 - Subtraction\n");
        printf("3 - Multiplication\n");
        printf("4 = Division\n");
        printf("5 - Modulus\n");
        printf("6 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            for (i = 0; i < SIZE; i++)
            {
                *(r + i) = *(p + i) + *(q + i);
            }

            for (i = 0; i < SIZE; i++)
            {
                printf("%d + %d = %d\n", *(p + i), *(q + i), *(r + i));
            }
            break;

        case 2:
            for (i = 0; i < SIZE; i++)
            {
                *(r + i) = *(p + i) - *(q + i);
            }

            for (i = 0; i < SIZE; i++)
            {
                printf("%d - %d = %d\n", *(p + i), *(q + i), *(r + i));
            }
            break;

        case 3:
            for (i = 0; i < SIZE; i++)
            {
                *(r + i) = *(p + i) * *(q + i);
            }

            for (i = 0; i < SIZE; i++)
            {
                printf("%d * %d = %d\n", *(p + i), *(q + i), *(r + i));
            }
            break;

        case 4:
            for (i = 0; i < SIZE; i++)
            {
                *(r + i) = *(p + i) / *(q + i);
            }

            for (i = 0; i < SIZE; i++)
            {
                printf("%d / %d = %d\n", *(p + i), *(q + i), *(r + i));
            }
            break;

        case 5:
            for (i = 0; i < SIZE; i++)
            {
                *(r + i) = *(p + i) % *(q + i);
            }

            for (i = 0; i < SIZE; i++)
            {
                printf("%d %% %d = %d\n", *(p + i), *(q + i), *(r + i));
            }
            break;

        case 6:
            exit(0);
            break;

        default:
            printf("The entered value is incorrect!!");
            break;
        }
    }
}