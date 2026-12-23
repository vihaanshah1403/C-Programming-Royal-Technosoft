#include <stdio.h>
void main()
{
    int n, temp = 0, sum = 0;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    for( ; n > 0 ;)
    {
        temp = n % 10;
        if(temp % 2 == 1)
        {
            sum = sum + temp;
            printf("The odd number is : %d\n", temp);
        }
        n = n/10;
    }
    printf("The sum of all the odd numbers of the entered digit is : %d\n", sum);
}