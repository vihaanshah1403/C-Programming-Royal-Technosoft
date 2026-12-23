#include <stdio.h>
void main()
{
    int i, j, k, n, checkn, temp=0, l=1, reverse;
    printf("Enter the number of rows to be printed : \n");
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
            checkn=l;
            reverse=0;
            temp=0;
            while(checkn > 0)
            {
                temp = checkn % 10;
                reverse = (reverse*10) + temp;
                checkn = checkn / 10;
            }
            if(reverse == l)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
        i++;
    }

    i=n-1;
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
            checkn = l;
            temp = 0;
            reverse = 0;
            while(checkn>0)
            {
                temp = checkn % 10;
                reverse = (reverse*10) + temp;
                checkn = checkn / 10;
            }
            if(reverse == l)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
        i--;
    }
}