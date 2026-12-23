#include <stdio.h>
int main()
{
    int i = 1, n, factor_count = 0;
    printf("Enter the value of n :\n");
    scanf("%d", &n);

    while (i<=n)
    {
        if(n%i == 0)
        {
            printf("%d ",i);
            factor_count++;
        }
        i++;
    }
    printf("are the factors of %d.\n", n);
    if (factor_count == 2)
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);
    }
    
    printf("The total number of factors of %d are %d.", n, factor_count);
    return 0;
}