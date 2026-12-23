#include <stdio.h>
void main()
{
    int n, first_digit, last_digit, sum;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    last_digit = n % 10;

    do
    {
        n = n / 10;
        first_digit = n;
    }while (n >= 10);
    
    sum = first_digit + last_digit;
    printf("The sum of the first and the last digit of the entered number n is : %d\n", sum);
}