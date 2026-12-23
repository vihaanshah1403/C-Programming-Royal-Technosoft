#include <stdio.h>
#define SIZE 20
void main()
{
    int a[SIZE], i, temp, j;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    printf("\nThe unsorted series is as follows : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }

    printf("\nThe square of the unsorted series is as follows : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]*a[i]);
    }



    for(i=0; i<SIZE; i++)
    {
        for(j=i+1; j<SIZE; j++)
        {
            if(a[i]*a[i] > a[j]*a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("\nThe value of the squared arrays after sorting in ascending order :\n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]*a[i]);
    }
}