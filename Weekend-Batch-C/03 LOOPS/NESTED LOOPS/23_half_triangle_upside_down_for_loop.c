#include <stdio.h>
int main()
{
    int i, j, n, k;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);

    for (i=n; i>=1; i--)
    {
        for (k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}