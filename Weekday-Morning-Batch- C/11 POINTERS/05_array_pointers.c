#include <stdio.h>
#define SIZE 5
void main()
{
    int a[SIZE];
    float b[SIZE];
    int i;
    int *ptr1;
    float *ptr2;

    ptr1 = a; // REPRESENTS : ptr1 = &a[0]
    ptr2 = b; // REPRESENTS : ptr2 = &b[0]

    for(i=0; i<SIZE; i++)
    {
        printf("Enter the value of A[%d] : ", i);
        scanf("%d", ptr1 + i); // ptr1 + i = &a[i]
    }
    for(i=0; i<SIZE; i++)
    {
        printf("Enter the value of B[%f] : ", i);
        scanf("%f", ptr2 + i);
    }

    printf("Integer\tAddress\tAddress(in int)\n");
    for(i=0; i<SIZE; i++)
    {
        printf("%d\t%p\t%u\n", *(ptr1 + i), (ptr1 + i), (ptr1 + i));
    }

    printf("Float\t\tAddress\t\tAddress(in int)\n");
    for(i=0; i<SIZE; i++)
    {
        printf("%f\t%p\t%u\n", *(ptr2 + i), (ptr2 + i), (ptr2 + i));
    }

}

/*
C does not simply add 1 byte to the address.

It moves to the next integer element.

If an integer occupies 4 bytes, the address increases by 4 bytes
*/