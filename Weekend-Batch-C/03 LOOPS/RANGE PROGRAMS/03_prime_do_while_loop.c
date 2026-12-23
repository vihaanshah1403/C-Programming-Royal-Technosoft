#include <stdio.h>
void main()
{
    int i, j, n1, n2, prime_count=0, temp, factor_count=0;
    printf("Enter the value of first number : \n");
    scanf("%d", &n1);
    printf("Enter the value of second number : \n");
    scanf("%d", &n2);

    i=n1;
    do
    {
        temp = i;
        j=1;
        factor_count = 0;
        do
        {
            if(temp%j == 0)
            {
                factor_count++;
            }
            j++;
        }while(j<=temp);
        if(factor_count == 2)
        {
            printf("%d ", i);
            prime_count++;
        }
        i++;
    }while(i<=n2);
    printf("\nTotal prime numbers between %d and %d is : %d", n1, n2, prime_count);
}