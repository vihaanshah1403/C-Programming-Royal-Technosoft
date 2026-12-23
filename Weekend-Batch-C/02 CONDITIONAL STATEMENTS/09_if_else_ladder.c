#include <stdio.h>
void main()
{
    int n;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    if(n>0)
    {
        printf("The entered number is %d and it is positive.\n", n);
    }
    else if(n<0)
    {
        printf("The entered number is %d and it is negative.\n", n);
    }
    else
    {
        printf("The entered value is %d and it is neither negative nor positive.\n", n);
    }
}