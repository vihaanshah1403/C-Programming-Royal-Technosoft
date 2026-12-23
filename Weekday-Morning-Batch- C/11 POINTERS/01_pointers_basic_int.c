#include <stdio.h>
void main()
{
    int i = 1, j = 2, k = 3;
    int *ptr1, *ptr2, *ptr3;
    ptr1 = &i; // ptr1 is a pointer pointing to i (Storing the address of i)
    // ptr1 is an integer pointer.
    ptr2 = &j;
    ptr3 = &k;

    printf("i = %d\n", i); // DISPLAYS THE INPUT NUMBER
    printf("&i = %p\n", &i); // DISPLAYS THE ADDRESS OF I
    printf("ptr1 = %p\n", ptr1); // DISPLAYS THE ADDRESS OF I WHICH IS STORED IN PTR1
    printf("*ptr1 = %d\n", *ptr1); // DISPLAYS THE VALUE STORED IN I WHICH IS 1

    printf("\n");
    
    printf("j = %d\n", j);
    printf("&j = %p\n", &j);
    printf("ptr2 = %p\n", ptr2);
    printf("*ptr2 = %d\n", *ptr2);
    
    printf("\n");

    printf("k = %d\n", k);
    printf("&k = %p\n", &k);
    printf("ptr3 = %p\n", ptr3);
    printf("*ptr3 = %d\n", *ptr3);
}