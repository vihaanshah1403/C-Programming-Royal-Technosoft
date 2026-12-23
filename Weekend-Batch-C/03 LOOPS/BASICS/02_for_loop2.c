#include <stdio.h>
void main()
{
    int i;
    printf("The value of i before the loop is %d.\n", i); // garbage value
    for(i = 1; i <= 5; i++ )
    {
        printf("The value of I is %d.\n", i);
    }
    printf("The value of i after the loop is %d.\n", i); // 6
}