#include <stdio.h>
void main()
{
    int n, i, j, k, l=2, fc, temp;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);
    i=1;
    do
    {
        k=(n-i);
        j=1;
        do
        {
            printf(" ");
            k--;
        } while (k+1>=1);
        do
        {
            temp=1;
            fc=0;
            do
            {
                if (l%temp == 0)
                {
                    fc++;
                }
                temp++;
            } while (temp<=l);
            if (fc==2)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        } while (j<=i);
        i++;
        printf("\n");
    } while (i<=n);
    
    i=n-1;
    do
    {
        k=(n-i);
        j=1;
        do
        {
            printf(" ");
            k--;
        } while (k+1>=1);
        do
        {
            temp=1;
            fc=0;
            do
            {
                if (l%temp == 0)
                {
                    fc++;
                }
                temp++;
            } while (temp<=l);
            if (fc==2)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        } while (j<=i);
        i--;
        printf("\n");
    } while (i>=1);
}