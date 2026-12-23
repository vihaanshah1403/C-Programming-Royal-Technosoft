#include <stdio.h>
#define SIZE 5
void main()
{
    int i, a[SIZE], search_value, occurence_count = 0;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        printf("\nA[%d] = %d", i, a[i]);
    }

    printf("\n\nEnter the value to be searched in the array : ");
    scanf("%d", &search_value);

    for(i=0; i<SIZE; i++)
    {
        if(search_value == a[i])
        {
            occurence_count++;
            printf("\nA[%d] = %d", i, a[i]);
        }
    }

    if(occurence_count > 0)
    {
        printf("\n%d has occured %d times in the array.", search_value, occurence_count);
    }
    else
    {
        printf("\n%d has not occured in the array.", search_value);
    }
}