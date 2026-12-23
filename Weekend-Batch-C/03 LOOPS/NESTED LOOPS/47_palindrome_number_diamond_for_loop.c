#include <stdio.h>
void main()
{
    int i, j, k, n, checkn, temp=0, l=1, rev=0;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        for(k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i; )
        {
            //printf("* ");
            //palindrome logic : 
            rev = 0;
            checkn=l;
            temp=0;
            for( ; checkn>0; )
            {
                temp = checkn % 10;
                rev = (rev*10) + temp;
                checkn = checkn / 10;
            }
            if(rev == l)
            {
                printf("%d ", l);
                j++;
            }
            l++;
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
            //printf("* ");
            checkn=l;
            rev=0;
            temp=0;
            for( ; checkn>0; )
            {
                temp = l % 10;
                rev = (rev*10) + temp;
                checkn = checkn / 10;
            }
            if(rev == l)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
    }
}