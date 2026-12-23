#include <stdio.h>
void main()
{
    int n , *ptr;
    n = 10;

    ptr = &n; // ptr STORES THE ADDRESS OF THE VARIABLE n

    printf("Value of number : %d\n", n); 
    printf("Address of number : %u\n", &n); 
    printf("Address of number using pointer : %u\n", ptr);
    printf("Value of number using pointer : %d\n", *ptr);
    printf("Address of pointer : %u\n", &ptr);

    printf("========================================================\n");

    *ptr = 999;
    printf("Changed value of number using pointer : %d\n", *ptr);
    printf("Changed value of number using number : %d\n", n);

    printf("========================================================\n");


    // POINTER WITH ARITHMETIC OPERATOR

    *ptr = *ptr + 1000;
    printf("New value of number using pointer : %u\n", *ptr);
    printf("New value of number using number : %d\n", n);

    printf("========================================================\n");
    
    *ptr = *ptr - 100;
    printf("New value of number using pointer : %u\n", *ptr);
    printf("New value of number using number : %d\n", n);

    // %d : -x to x
    // %u : 0 to 2x
}