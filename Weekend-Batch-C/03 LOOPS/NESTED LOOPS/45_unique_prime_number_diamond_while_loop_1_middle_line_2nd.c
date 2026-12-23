#include <stdio.h>
void main()
{
    int i, j, k, l=2, m, fc=0, n, checkn;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);

    i=1;
    while(i<=n)
    {
        k=(n-i);
        while(k>=1)
        {
            printf(" ");
            k--;
        }
        j=1;
        while(j<=i)
        {
            //printf("* ");
            //logic of prime number
            fc=0;
            checkn=l;
            m=1;
            while(m<=checkn)
            {
                if(checkn%m == 0)
                {
                    fc++;
                }
                m++;
            }
            l++;
            if(fc==2)  
            {
                printf("%d ", checkn);
                j++;
            }
        }
        i++;
        printf("\n");
    }

    i=(n-1);
    while(i>=1)
    {
        k=(n-i);
        while(k>=1)
        {
            printf(" ");
            k--;
        }
        j=1;
        while(j<=i)
        {
            //printf("* ");
            //logic of prime number
            fc=0;
            checkn=l;
            m=1;
            while(m<=checkn)
            {
                if(checkn%m == 0)
                {
                    fc++;
                }
                m++;
            }
            l++;
            if(fc==2)  
            {
                printf("%d ", checkn);
                j++;
            }
        }
        i--;
        printf("\n");
    }
}