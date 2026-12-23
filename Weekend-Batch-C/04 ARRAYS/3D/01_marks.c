#include <stdio.h>
void main()
{
    int i, j, k, a[3][2][5];

    for(i=0; i<3; i++)
    {
        for(j=0; j<2; j++)
        {
            for(k=0; k<5; k++)
            {
                printf("Enter A[%d][%d][%d] : ", i, j, k);
                scanf("%d", &a[i][j][k]);
            }
        }
    }

    for(i=0; i<3; i++)
    {
        for(j=0; j<2; j++)
        {
            for(k=0; k<5; k++)
            {
                printf("A[%d][%d][%d] = %d\n", i, j, k, a[i][j][k]);
            }
        }
    }
}