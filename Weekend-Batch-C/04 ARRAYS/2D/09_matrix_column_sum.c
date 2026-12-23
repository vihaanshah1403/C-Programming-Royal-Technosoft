#include <stdio.h>
void main()
{
    int a[3][3], i, j, column_sum, b[3];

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
        column_sum = 0;
        for(j=0; j<3; j++)
        {
            printf("%d\t", a[i][j]);
            column_sum = column_sum + a[j][i];
        }
        // printf("\n");
        b[i] = column_sum;
        // printf("= %d\t", column_sum);
        printf("\n");
    }

    for(i=0; i<3; i++)
    {
        printf("= %d\t", b[i]);
    }
}