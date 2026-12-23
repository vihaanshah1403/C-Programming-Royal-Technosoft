#include <stdio.h>
#define SIZE 10
void main()
{
    int i, a[SIZE], j, count=0, temp, exchange=1;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    printf("\nThe unsorted series is as follows :\n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }
    
    for(i=0; i<SIZE && exchange==1; i++)
    {
        exchange = 0;
        for(j=0; j<SIZE-1-i; j++)
        {
            count++;
            if(a[j] > a[j+1])
            {
                exchange = 1;
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("\nThe sorted series is as follows :\n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }
    printf("The number of times the loop iterated are %d.\n", count);
}