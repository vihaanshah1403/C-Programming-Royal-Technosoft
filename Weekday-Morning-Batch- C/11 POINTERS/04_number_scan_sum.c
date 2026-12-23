#include <stdio.h>
void main()
{
    int n1, n2, n3, n4, n5, sum;
    int *ptr1, *ptr2, *ptr3, *ptr4, *ptr5;
    ptr1 = &n1;
    ptr2 = &n2;
    ptr3 = &n3;
    ptr4 = &n4;
    ptr5 = &n5;

    printf("Enter Number 1 : ");
    scanf("%d", ptr1);
    printf("Enter Number 2 : ");
    scanf("%d", ptr2);
    printf("Enter Number 3 : ");
    scanf("%d", ptr3);
    printf("Enter Number 4 : ");
    scanf("%d", ptr4);
    printf("Enter Number 5 : ");
    scanf("%d", ptr5);

    sum = *ptr1 + *ptr2 + *ptr3 + *ptr4 + *ptr5;

    printf("Number\tAddress\n");
    printf("%d\t%p\n", n1, ptr1);
    printf("%d\t%p\n", n2, ptr2);
    printf("%d\t%p\n", n3, ptr3);
    printf("%d\t%p\n", n4, ptr4);
    printf("%d\t%p\n", n5, ptr5);
    printf("Sum = %d", sum);
}