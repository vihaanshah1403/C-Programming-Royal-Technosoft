#include <stdio.h>
void main()
{
    int n, temp = 0, sum = 0;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    n = n / 10;

    do
    {
        temp = n % 10;
        sum = sum + temp;
        n = n / 10;
    }while(n >= 10);
    printf("The sum of the middle digits of n is : %d\n", sum);
}