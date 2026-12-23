#include <stdio.h>
void main()
{
    int i, j, k, l = 2, n, fc, temp = 1; // temp initialised as 1 beacause it checks the factor number so we want it to start from 1 rather than 0.
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (k = (n - i); k >= 1; k--)
        {
            printf(" ");
        }
        for (j = 1; j <= i;)
        {
            fc=0;
            for(temp=1; temp<=l; temp++)
            {
                if (l%temp == 0)
                {
                    fc++;
                }
            }
            if(fc==2)
            {
                printf("%d ",l);
                j++;
            }
            l++;
        }
        printf("\n");
    }
    for (i = n-1; i >= 1; i--)
    {
        for (k = (n - i); k >= 1; k--)
        {
            printf(" ");
        }
        for (j = 1; j <= i;)
        {
            fc=0;
            for(temp=1; temp<=l; temp++)
            {
                if (l%temp == 0)
                {
                    fc++;
                }
            }
            if(fc==2)
            {                   
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
    }
}