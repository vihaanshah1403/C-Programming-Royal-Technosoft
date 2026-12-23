#include <stdio.h>
void main()
{
    int i, j, k, n, l=1, checkn, temp=0, reverse;
    printf("Enter the number of rows to be printed :\n");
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
            temp = 0;
            checkn = l;
            reverse = 0;
            do
            {
                temp = checkn % 10;
                reverse = (reverse*10) + temp;
                checkn = checkn / 10;
            }while(checkn>0);
            if(reverse == l)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }while(j<=i);
        printf("\n");
        i++;
    }while(i<=n);

    i=n-1;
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
            temp = 0;
            checkn = l;
            reverse = 0;
            do
            {
                temp = checkn % 10;
                reverse = (reverse*10) + temp;
                checkn = checkn / 10;
            }while(checkn>0);
            if(reverse == l)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }while(j<=i);
        printf("\n");
        i--;
    }while(i>=1);
}