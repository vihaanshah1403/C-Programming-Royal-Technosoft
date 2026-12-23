#include <stdio.h>
void main()
{
    int a[3][5], i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            printf("Enter A[%d][%d] : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            printf("A[%d][%d] = %d\n", i, j, a[i][j]);
        }
    }
}