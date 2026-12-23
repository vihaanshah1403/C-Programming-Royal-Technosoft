#include <stdio.h>
void main()
{
    int i;
    i = 1;
    while (i<=5)
    {
        printf("I = %d \n", i);
        i++;
    }
    printf("-------------------------\n");
    i = 5;
    while (i>=1)
    {
        printf("I = %d \n", i);
        i--;
    }
}