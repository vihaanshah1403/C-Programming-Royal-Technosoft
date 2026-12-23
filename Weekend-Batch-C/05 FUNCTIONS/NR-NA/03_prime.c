#include <stdio.h>

void primeCheck()
{
    int n, i, factor_count = 0;
    printf("Enter the number to be checked : ");
    scanf("%d", &n);

    for(i = 1; i<=n; i++)
    {
        if(n%i == 0)
        {
            factor_count++;
        }
    }

    if(factor_count == 2)
    {
        printf("The entered number %d is a prime number.\n", n);
    }
    else
    {
        printf("The entered number %d is not a prime number.\n", n);
    }
}

void main()
{
    primeCheck();
}