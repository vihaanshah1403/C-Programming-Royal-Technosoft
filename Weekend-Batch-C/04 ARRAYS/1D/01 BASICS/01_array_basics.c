#include <stdio.h>
void main()
{
    int a[5];

    printf("Enter A[%d] : ", 0);
    scanf("%d", &a[0]);
    printf("Enter A[%d] : ", 1);
    scanf("%d", &a[1]);
    printf("Enter A[%d] : ", 2);
    scanf("%d", &a[2]);
    printf("Enter A[%d] : ", 3);
    scanf("%d", &a[3]);
    printf("Enter A[%d] : ", 4);
    scanf("%d", &a[4]);

    printf("A[%d] = %d\n", 0, a[0]);
    printf("A[%d] = %d\n", 1, a[1]);
    printf("A[%d] = %d\n", 2, a[2]);
    printf("A[%d] = %d\n", 3, a[3]);
    printf("A[%d] = %d\n", 4, a[4]);
}