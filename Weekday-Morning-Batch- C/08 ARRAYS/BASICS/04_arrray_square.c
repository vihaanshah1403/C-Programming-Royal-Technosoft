#include <stdio.h>
#define SIZE 5
void main()
{
    int i;
    int a[SIZE];
    int b[SIZE];

    for(i=0; i<SIZE; i++)
    {
        printf("The value of a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    for(i=0; i<SIZE; i++)
    {
        b[i] = a[i] * a[i];
    }
    for(i=0; i<SIZE; i++)
    {
        printf("The square of %d = %d", a[i], b[i]);
        printf("\n");
    }
}