#include <stdio.h>
void  main()
{
    int i, j, k, n, l=1;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);
    i=1;

    while (i<=n)
    {
        j=1;
        k=(n-i);
        while (k>=1)
        {
            printf(" ");
            k--;
        }
        while (j<=i)
        {
            if (l%2==1)
            {
                printf("%d ", l);
                j++;
            }           
            l++;
        }
        i++;
        printf("\n");
    }
    
    i=n-1;
    while (i>=1)
    {
        j=1;
        k=(n-i);
        while (k>=1)
        {
            printf(" ");
            k--;
        }
        while (j<=i)
        {
            if (l%2==1)
            {
                printf("%d ", l);
                j++;
            }           
            l++;
        }
        i--;
        printf("\n");
    }
}