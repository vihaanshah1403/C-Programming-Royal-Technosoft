#include <stdio.h>
void main()
{
    int i, j, k, n, l=2, m, fc=0, checkn;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        for(k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i;)
        {
            //printf("* ");
            //prime logic
            checkn=l;
            fc=0;
            for(m=1; m<=checkn; m++)
            {
                if(checkn%m == 0)
                {
                    fc++;
                }
            }
            l++;
            if(fc==2)
            {
                printf("%d ", checkn);
                j++;
            }
        }
        printf("\n");
    }

    for(i=(n-1); i>=1; i--)
    {
        for(k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i; )
        {
            fc=0;
            checkn=l;
            for(m=1; m<=checkn; m++)
            {
                if(checkn%m == 0)
                {
                    fc++;
                }
            }
            l++;
            if(fc==2)
            {
                printf("%d ", checkn);
                j++;
            }
        }
        printf("\n");
    }
}

