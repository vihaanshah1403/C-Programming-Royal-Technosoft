#include <stdio.h>
void main()
{
    int n, dc = 0; 
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    while(n > 0)
    {
        dc++;
        n = n / 10;
    }
    printf("The value of n after the loop is %d.\n", n);
    printf("The number of digits in the entered number are %d.", dc);
}