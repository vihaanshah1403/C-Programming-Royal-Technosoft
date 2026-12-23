#include <stdio.h>
void main()
{
    int n , dc = 0;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    do
    {
        dc++;
        n = n / 10;
    }while(n > 0);
    printf("The value of n after the completion of the loop is %d.\n", n);
    printf("The number of digits in the value input by the user are %d.", dc);
}