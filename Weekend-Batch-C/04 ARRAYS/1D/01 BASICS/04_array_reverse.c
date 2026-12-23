#include <stdio.h>
void main()
{
    int i;
    long a[10];

    for(i=0; i<10; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%ld", &a[i]);
    }
    for(i=9; i>=0; i--)
    {
        printf("A[%d] = %ld\n", i, a[i]);
    }
}