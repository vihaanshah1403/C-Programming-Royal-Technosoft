#include <stdio.h>
void main()
{
    int i, sum = 0, n;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    i = 1;

    while(i<=n)
    {
        sum += i;
        printf("I = %d\n", i);
        i++;
    }
    printf("The sum of all the values of i is %d.\n", sum);
}