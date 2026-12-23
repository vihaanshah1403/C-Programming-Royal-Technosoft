#include <stdio.h>
void main()
{
    int n, fact=1, i;
    printf("Enter the value of n : \n");
    scanf("%d", &n); // 3

    for(i=1; i<=n; i++) // 1 --> 2 --> 3
    {
        fact = fact * i; // 1 * 1 --> 1 * 2 --> 2 * 3 = 6
    }
    
    printf("The factorial of %d is %d.\n", n, fact);
}