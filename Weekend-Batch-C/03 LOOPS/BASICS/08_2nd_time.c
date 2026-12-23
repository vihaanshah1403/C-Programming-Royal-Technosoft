#include <stdio.h>
void main()
{
    int n, i, factor_count;
    printf("Enter the value of n : ");
    scanf("%d", &n);

    for(i = 1; i<=n; i++)
    {
        if (n%i == 0)
        {
            printf("%d ", i);
            factor_count++;
        }
        
    }
    printf(" are the factors of %d.\n", n);
    printf("The number of factors of %d are %d.\n", n, factor_count);

    if (factor_count==2)
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);
    }
}