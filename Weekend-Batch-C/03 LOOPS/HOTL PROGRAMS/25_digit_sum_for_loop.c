#include <stdio.h>
int main()
{
    int n, sum = 0, temp;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    for ( ; n > 0; )
    {
        temp = n % 10;
        sum = sum + temp;
        n = n / 10;
    }
    printf("The sum of all the digits of the number n is %d.", sum);
    return 0;
}