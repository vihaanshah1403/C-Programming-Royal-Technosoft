#include <stdio.h>
void main()
{
    int n, sum = 0, product = 1, temp;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    while(n>0)
    {
        temp = n % 10;
        sum = sum + temp;
        product = product * temp;
        n = n / 10;
    }

    printf("The sum of all the digits of the entered number = %d\n", sum);
    printf("The product of all the digits of the entered number = %d\n", product);

    if(sum == product)
    {
        printf("The entered number is twin.\n");
    }
    else
    {
        printf("The entered number is not twin.\n");
    }
}