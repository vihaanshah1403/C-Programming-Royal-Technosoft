#include <stdio.h>
void main()
{
    int i, j, k, n, rows;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    for (rows = 1; rows <= n; rows++)
    {
        for (i = 1; i <= rows; i++)
        {
            printf("*");
        }
        printf("\t");

        for (j = 1; j <= rows; j++)
        {
            printf("*");
        }
        printf("\t");

        for (k = 1; k <= rows; k++)
        {
            printf("*");
        }
        printf("\t");
        printf("\n");
    }
}