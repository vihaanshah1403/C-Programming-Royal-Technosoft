#include <stdio.h>
#define SIZE 5
void main()
{
    int i, a[SIZE], prime_count = 0, factor_count, temp, j;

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
            printf("\nA[%d] = %d is a prime number.", i, a[i]);
        }
        else
        {
            printf("\nA[%d] = %d is not a prime number.", i, a[i]);
        }
    }
    printf("\nThe total number of prime numbers in the array are %d.\n", prime_count);
}