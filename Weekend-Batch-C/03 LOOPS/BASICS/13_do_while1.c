#include <stdio.h>
void main()
{
    int i = 1, sum = 0, n;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    do
    {
        sum = sum + i;
        printf("I = %d\n", i);
        i++;
    } while (i<=n);
    printf("The sum of all the values of i is %d.\n", sum);
    
}