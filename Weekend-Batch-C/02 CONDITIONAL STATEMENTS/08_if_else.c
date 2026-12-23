#include <stdio.h>
void main()
{
    int n;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    
    if(n > 0)
    {
        printf("The entered number is positive.\n");
    }
    else
    {
        printf("The entered number is not positive.\n");
    }
    printf("General statement outside the if block.\n");
}