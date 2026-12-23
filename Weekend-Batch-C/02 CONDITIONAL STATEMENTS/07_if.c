#include <stdio.h>
void main()
{
    int n;
    printf("Enter the value of n :\n");
    scanf("%d", &n);
    
    if(n > 0)
    {
        printf("The entered number is positive.\n");
    }
    // If statement only works if the specified condition is true. If the condition is false, the code inside the if block will not be executed.
    printf("General statement outside the if block.\n");
}