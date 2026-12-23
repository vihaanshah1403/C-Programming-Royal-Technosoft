#include <stdio.h>
void main()
{
    int i, j, k, l=2, m, n, checkn, fc=0;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    i=1;
    do
    {
        k=(n-i);
        do
        {
            printf(" ");
            k--;
        }while(k+1>=1);
        j=1;
        do
        {
            // printf("* ");
            // logic of prime number printing
            checkn=l;
            fc=0;
            m=1;
            do
            {
                if(checkn%m == 0)
                {
                    fc++;
                }
                m++;
            }while(m<=checkn);
            if(fc == 2)
            {
                printf("%d ", checkn);
                j++;
            }
            l++;
        }while(j<=i);
        printf("\n");
        i++;
    }while(i<=n);

    i=(n-1);
    do
    {
        k=(n-i);
        do
        {
            printf(" ");
            k--;
        }while(k+1>=1);
        j=1;
        do
        {
            fc=0;
            checkn=l;
            m=1;
            do
            {
                if(checkn%m == 0)
                {
                    fc++;
                }
                m++;
            }while(m<=checkn);
            if(fc == 2)
            {
                printf("%d ", checkn);
                j++;
            }
            l++;
        }while(j<=i);
        printf("\n");
        i--;
    }while(i>=1);
    
}