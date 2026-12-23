#include <stdio.h>
void main()
{
    int i, j, k, l=1, n;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        for(k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i; )
        {
            if (l%2 == 1)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
    }
    for(i=n-1; i>=1; i--)
    {
        for(k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i; )
        {
            if (l%2 == 1)
            {
                printf("%d ", l);
                j++;
            }          
            l++;
        }
        printf("\n");
    }
}