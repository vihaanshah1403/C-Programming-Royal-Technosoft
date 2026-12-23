#include <stdio.h>
void main()
{
    int i , sum = 0, a[5];

    for(i=0; i<5; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }
    for(i=0; i<5; i++)
    {
        sum = sum + a[i];
        printf("\nA[%d] = %d", i, a[i]);
    }
    printf("\nThe sum of all the values of the array is %d.", sum);
}