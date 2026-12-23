#include <stdio.h>
void main()
{
    int i, j, n1, n2, temp, factor_count=0, prime_count=0;
    printf("Enter the value of first number : \n");
    scanf("%d", &n1);
    printf("Enter the value of first number : \n");
    scanf("%d", &n2);

    i=n1;
    while(i<=n2)
    {
        temp = i;
        factor_count = 0;
        j = 1;
        while(j<=temp)
        {
            if(temp%j == 0)
            {
                factor_count++;
            }
            j++;
        }
        if(factor_count == 2)
        {
            printf("%d ", i);
            prime_count++;
        }
        i++;
    }
    printf("\nTotal prime numbers between %d and %d is : %d", n1, n2, prime_count);
}