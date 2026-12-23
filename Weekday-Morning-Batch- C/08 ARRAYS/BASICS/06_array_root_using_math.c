#include <stdio.h>
#include <math.h>
#define SIZE 20
void main()
{
    float a[SIZE];
    int i;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%f", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %f\n", i, a[i]);
    }

    printf("The square root of all the entered array values is : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %f\n", i, sqrt(a[i]));
    }
}