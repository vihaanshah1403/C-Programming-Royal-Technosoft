#include <stdio.h>
void main()
{
    int a[10][3], i, j;

    for(i=0; i<10; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("Enter A[%d][%d] : $", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for(i=0; i<10; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("A[%d][%d] = $%d\n", i, j, a[i][j]);
        }
    }
}