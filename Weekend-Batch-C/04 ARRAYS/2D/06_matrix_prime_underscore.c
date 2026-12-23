#include <stdio.h>
void main()
{
    int a[3][3], i, j, l, no, factor_count;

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
            no = a[i][j];
            factor_count = 0;
            for(l=1; l<=no; l++)
            {
                if(no % l == 0)
                {
                    factor_count++;
                }
            }
            if(factor_count == 2)
            {
                printf("%d\t", no);
            }
            else
            {
                printf("_\t");
            }
        }
        printf("\n");
    }
}