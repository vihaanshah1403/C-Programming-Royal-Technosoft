#include <stdio.h>
void main()
{
    int i, j, k, l=2, temp, fc, n;
    printf("Enter the number of rows required : \n");
    scanf("%d",&n);
    i=1;

    while (i<=n)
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
            fc=0;
            temp=1;
            while(temp<=l)
            {
                if(l%temp==0)
                {
                    fc++;
                }
                temp++;
            }
            if(fc==2)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        i++;
        printf("\n");
    }
    
    i=(n-1);
    while(i>=1)
    {
        k=(n-i);
        while (k>=1)
        {
            printf(" ");
            k--;
        }
        j=1;
        while (j<=i)
        {
            temp=1;
            fc=0;
            while (temp<=l)
            {
                if (l%temp==0)
                {
                    fc++;
                }
                temp++;
            }
            if (fc==2)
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