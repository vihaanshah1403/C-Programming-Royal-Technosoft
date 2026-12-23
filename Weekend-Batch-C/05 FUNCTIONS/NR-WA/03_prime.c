#include <stdio.h>

void primeCheck(int n)
{
    int factor_count = 0, i;

    for(i=1; i<=n; i++)
    {
        if(n%i == 0)
        {
            factor_count++;
        }
    }
    if(factor_count == 2)
    {
        printf("The entered number is prime.\n");
    }
    else
    {
        printf("The entered number is not prime.\n");
    }
}

void main()
{
    int n;
    printf("Enter the value of the number to be checked : ");
    scanf("%d", &n);
    primeCheck(n);
}