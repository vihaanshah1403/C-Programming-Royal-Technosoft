#include <stdio.h>
void main()
{
    double a[10];
    int i;

    for(i=0; i<10; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%lf", &a[i]);
    }

    for(i=0; i<10; i++)
    {
        printf("A[%d] = %lf\n", i, a[i]);
    }
}