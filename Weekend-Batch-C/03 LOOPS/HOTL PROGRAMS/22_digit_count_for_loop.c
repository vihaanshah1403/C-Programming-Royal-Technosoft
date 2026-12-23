#include <stdio.h>
void main()
{
    int n, dc = 0; // dc = digit count
    printf("Enter the value of n : \n");
    scanf("%d", &n); // Initialisation
    for( ; n > 0 ; n = n/10) // n = n/10 is the decrement statement
    {
        dc++; // This is the operation
    }
    printf("The value of n after the loop is %d.\n", n);
    printf("The number of digits in the entered value are %d.", dc);
}