#include <stdio.h>
#define SIZE 5
void main()
{
    int i, j, temp, a[SIZE];

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        for(j=(i+1); j<SIZE; j++)
        {
            if(a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("\nThe value of the arrays after sorting in descending order :\n", a[i]);
    
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }
}