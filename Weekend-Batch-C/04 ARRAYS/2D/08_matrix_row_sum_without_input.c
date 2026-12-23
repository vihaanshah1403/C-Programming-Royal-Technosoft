#include <stdio.h>
void main()
{
    int a[3][3] = 
                {
                    {1,2,3},
                    {4,5,6},
                    {7,8,9}
                };
    int i, j, row_sum;

    /*for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("Enter A[%d][%d] : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }*/

    for(i=0; i<3; i++)
    {
        row_sum = 0;
        for(j=0; j<3; j++)
        {
            printf("%d\t", a[i][j]);
            row_sum = row_sum + a[i][j];
        }
        printf("= %d", row_sum);
        printf("\n");
    }
}