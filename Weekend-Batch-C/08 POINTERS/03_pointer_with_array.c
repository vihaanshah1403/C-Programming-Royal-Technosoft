#include <stdio.h>
void main()
{
    int a[5], i, *p;
    p = &a[0];

    for(i=0; i<5; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", p);
        p = p + 1;
    }

    p = &a[0];

    for(i=0; i<5; i++)
    {
        printf("A[%d] = %d\n", i, *p);
        p++;
    }
}