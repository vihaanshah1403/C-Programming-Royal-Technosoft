#include <stdio.h>
#define SIZE 5
void main()
{
    int a[SIZE], i;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : \n", i);
        scanf("%d", &a[i]);
    }
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }

    printf("The square of all the entered array values is : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]*a[i]);
    }

    printf("The cube of all the entered array values is : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]*a[i]*a[i]);
    }
}