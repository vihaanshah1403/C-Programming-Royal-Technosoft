// print sum of even nos from 1 to 100 using while loop
#include <stdio.h>
void main()
{
    int i = 1, sum = 0;
    while(i<=100)
    {
        if (i%2 == 0)
        {
            sum += i;
        }
        i++;
    }
    printf("The sum of all the values of i is %d.\n", sum);
}