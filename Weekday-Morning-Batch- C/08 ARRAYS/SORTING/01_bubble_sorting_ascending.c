#include <stdio.h>
#define SIZE 10
void main()
{
    int i, j, a[SIZE], temp, count=0;
    
    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[i] = ", i);
        scanf("%d", &a[i]);
    }

    printf("\nThe unsorted series is as follows : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        for(j=0; j<SIZE-1; j++)
        {
            count++;
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("\nThe sorted series is as follows : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }
    printf("The number of times the loop iterated are %d.\n", count);
}