#include<stdio.h>
int main()
{
    int i, j, k, n;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    for (i=1; i<=n; i++) // i starts with 1 and increases till n
    {
        for (k=(n-i); k>=1; k--) // k starts with n-i and decreases till 1
        {
            printf(" ");
        }
        
        for (j=1; j<=i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    for (i=n-1; i>=1; i--)
    {
        for (k=(n-i); k>=1; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i ;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}