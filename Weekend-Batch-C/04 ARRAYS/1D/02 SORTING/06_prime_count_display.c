#include <stdio.h>
#define SIZE 5
void main()
{
    int a[SIZE], i, temp, factor_count=0, prime_count, j;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        temp = a[i];
        factor_count=0;
       
        for(j=1; j<=temp; j++)
        {
            if(temp % j == 0)
            {
                factor_count++;
            } 
        }
        if(factor_count == 2 && temp != 1)
        {
            printf("\nA[%d] = %d", i, a[i]);
        }
    }
}