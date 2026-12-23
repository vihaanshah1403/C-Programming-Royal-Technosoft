#include <stdio.h>
#define SIZE 10
void main()
{
    int a[SIZE], i, j, temp, factor_count=0, prime_count=0;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        temp = a[i];
        factor_count = 0;
        for(j=1; j<=temp; j++)
        {
            if(temp%j == 0)
            {
                factor_count++;
            }
        }
        if(factor_count == 2)
        {
            prime_count++;
            printf("A[%d] = %d is a prime number.\n", i, a[i]);
        }
        else 
        {
            printf("A[%d] = %d is not a prime number.\n", i, a[i]);
        }
    }
}