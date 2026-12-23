// print sum of even nos from 1 to 100 using for loop
#include <stdio.h>
void main()
{
    int i, sum;
    for ( i = 1; i <= 100; i++)
    {
        
        if (i%2 == 0)
        {
            sum = sum + i;
        }
        
    }
    printf("The sum of all the values of i is %d.\n", sum);
}