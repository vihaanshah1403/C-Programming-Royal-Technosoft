#include <stdio.h>
#define SIZE 5
void main()
{
    int i, a[SIZE], min;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }
    min = a[0];
    for(i=0; i<SIZE; i++)
    {
        if(min > a[i])
        {
            min = a[i];
        }
    }
    printf("\nThe minimum of all the values entered in the array is : %d", min);
}