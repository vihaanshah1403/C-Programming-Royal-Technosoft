#include <stdio.h>
void main()
{
    int a[5], i, *p, max;
    p = &a[0];

    for(i=0; i<5; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", p);
        p = p + 1;
    }

    p = &a[0];
    max = *p;

    for(i=0; i<5; i++)
    {
        printf("A[%d] = %d\n", i, *p);
        p++;
        if(*p > max)
        {
            max = *p;
        }
    }
    printf("Maximum value is : %d\n", max);
}