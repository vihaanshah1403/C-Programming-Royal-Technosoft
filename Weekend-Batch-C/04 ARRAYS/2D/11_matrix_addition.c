#include <stdio.h>
void main()
{
    int a[3][3], b[3][3], c[3][3], i, j, sum;

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("Enter A[%d][%d] : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("Enter B[%d][%d] : ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Matrix A : \n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }


    printf("Matrix B : \n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }

    
    printf("Matrix C : \n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }
}