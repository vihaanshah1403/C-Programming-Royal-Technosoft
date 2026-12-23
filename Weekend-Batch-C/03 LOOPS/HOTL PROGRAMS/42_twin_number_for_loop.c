// number is twin if product of all its digits and the sum of all its digits is the same.
#include <stdio.h>
void main ()
{
    int n, temp = 0, sum = 0, product = 1, duplicate;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    duplicate = n;
    for(; n > 0 ;)
    {
        temp = n % 10;
        sum = sum + temp;
        product = product * temp;
        n = n / 10;
    }
    printf("The sum of all the digits of the entered number is : %d\n", sum);
    printf("The product of all the digits of the entered number is : %d\n", product);

    if(sum == product)
    {
        printf("%d is a twin number.\n", duplicate);
    }
    else
    {
        printf("%d is not a twin number.\n", duplicate);
    }
}