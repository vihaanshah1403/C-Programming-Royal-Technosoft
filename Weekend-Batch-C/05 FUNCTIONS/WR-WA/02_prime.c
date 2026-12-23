#include <stdio.h>

int primeCheck(int n)
{
    int i, factor_count = 0;

    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
        {
            factor_count++;
        }
    }

    if(factor_count == 2)
    {
        return 1;   // prime
    }
    else
    {
        return 0;   // not prime
    }
}

void main()
{
    int n, isPrime;

    printf("Enter the number to be checked : ");
    scanf("%d", &n);

    isPrime = primeCheck(n);

    if(isPrime == 1)
    {
        printf("The entered number %d is a prime number.\n", n);
    }
    else
    {
        printf("The entered number %d is not a prime number.\n", n);
    }
}