# include <stdio.h>
void main()
{
    int n, first_digit, last_digit, sum_of_ends, sum_of_middle, sum, n2, temp;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    last_digit = n % 10;
    n2 = n;

    for (; n >= 10;)
    {
        n = n / 10;
        first_digit = n;
    }
    
    for(; n2 > 0;)
    {
        temp = n2 % 10;
        sum = sum + temp;
        n2 = n2 / 10;
    }
    sum_of_ends = first_digit + last_digit;
    sum_of_middle = sum - sum_of_ends;
    printf("The sum of the middle digits of n is : %d\n", sum_of_middle);
}