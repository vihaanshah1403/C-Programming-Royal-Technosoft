#include <stdio.h>
void main()
{
    int i, n, factor_count;
    printf("Enter the value of n :\n");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if (n%i == 0)
        {
            printf("%d ", i);
            factor_count++;
        }
        
    }
    printf("\nThe total number of factors of the number n are %d.\n", factor_count);
    if(factor_count == 2)
    {
        printf("The number %d is a prime number.\n", n);
    }
    else
    {
        printf("The number %d is not a prime number.\n", n);
    }
}