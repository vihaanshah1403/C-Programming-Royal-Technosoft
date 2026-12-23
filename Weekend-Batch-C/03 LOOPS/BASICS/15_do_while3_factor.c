#include <stdio.h>
int main()
{
    int i = 1, n, factor_count = 0;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    do
    {
        if (n%i == 0)
        {
            printf("%d ", i);
            factor_count++;
        }
        i++;
    } while (i<=n);
    printf("are the factors of %d.\n", n);
    printf("The total number of factors of %d are %d.\n", n, factor_count);

    if (factor_count == 2)
    {
        printf("%d is a prime number.\n");
    }
    else
    {
        printf("%d is not a prime number.\n");
    }
return 0;
}