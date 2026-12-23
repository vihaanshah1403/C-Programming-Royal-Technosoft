#include <stdio.h>
void main()
{
    int i, temp, fc, m, prime_count=0;
    for(i=1; i<=50; i++)
    {
        temp=i;
        fc=0;
        for(m=1; m<=temp; m++)
        {
            if(temp%m == 0)
            {
                fc++;
            }
        }
        
        if(fc == 2)
        {
            prime_count++;
            printf("%d ", temp);
        }
    }
    printf("\nThe total number of prime numbers in 1-50 are : %d", prime_count);
}