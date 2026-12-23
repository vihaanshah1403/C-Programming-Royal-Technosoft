#include <stdio.h>

int primeCheck()
{
    int n, factor_count = 0, i;
    printf("Enter the number to be checked : ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        if(n%i == 0)
        {
            factor_count++;
        }
    }
    if(factor_count == 2)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

void main()
{
    int isPrime;
    isPrime = primeCheck();
    if(isPrime == 0)
    {
        printf("Entered number is prime!!");
    }
    else 
    {
        printf("Entered number is not prime.");
    }
}