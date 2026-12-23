#include <stdio.h>
void main()
{
    int a[5], i, *p, sum=0;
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
        sum = sum + *p;
        p++;
    }

    printf("The sum of all the elements of the array is %d.\n", sum);
}