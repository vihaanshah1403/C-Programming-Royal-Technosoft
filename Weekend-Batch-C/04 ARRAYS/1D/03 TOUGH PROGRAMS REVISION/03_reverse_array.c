#include <stdio.h>
#define SIZE 2
void main()
{
    int a[SIZE], i, reverse=0, temp, j, rem;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    // Reversing Logic -------------------------------------------

    for(i=0; i<SIZE; i++)
    {
        reverse = 0;
        for(temp = a[i]; temp > 0; )
        {
            rem = temp % 10;
            reverse = reverse * 10 + rem;
            temp = temp / 10;
        }
        a[i] = reverse;
    }

    //-------------------------------------------------------------------
    printf("The reversed value of the entered array is : \n");
    for(i=0; i<SIZE; i++)
    {
        printf("A[%d] = %d\n", i, a[i]);
    }
}