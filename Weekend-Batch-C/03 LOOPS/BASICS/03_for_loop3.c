#include <stdio.h>
void main()
{
    int i;
    int sum = 0; // equated with 0 so that it does not store garbage value
    for(i = 1; i <= 5; i++ )
    {
        printf("The value of I is %d.\n", i);
        sum += i; // sum = sum + i
    }
    printf("The sum of all the values of i is %d.\n", sum);
}