#include <stdio.h>

void main()
{
    int n , *ptr, **ptrptr;
    n = 10;

    ptr = &n;
    ptrptr = &ptr;

    printf("The address of the first pointer using double pointer : %u\n", ptrptr);
    printf("The address of the double pointer : %u\n", &ptrptr);
    printf("The value of the first pointer using double pointer : %u\n", *ptrptr);
    printf("The value of the number using double pointer : %u\n", **ptrptr);

    printf("========================================================\n");

    **ptrptr = 1000; // OVER WRITING THE VALUE OF THE NUMBER

    printf("The new value of the number using double pointer : %u\n", **ptrptr);
    printf("The new value of the number using the first pointer : %u\n", *ptr);
    printf("The new value of the number : %d\n", n);
    
    printf("========================================================\n");
    
    // ARITHMETIC OPERATIONS ON DOUBLE POINTER : 
    
    **ptrptr = **ptrptr + 100;
    printf("The new value of the number using double pointer : %u\n", **ptrptr);
    printf("The new value of the number using the first pointer : %u\n", *ptr);
    printf("The new value of the number : %d\n", n);
    
}