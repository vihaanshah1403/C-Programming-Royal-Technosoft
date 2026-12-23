#include <stdio.h>
#define SIZE 10
void main()
{
    int a[SIZE], i, search_value, count_non_occ, count_occ;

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
        if(a[i] == search_value)
        {
            count_occ++;
        }
    }

    count_non_occ = SIZE - count_occ;

    printf("The values where %d has not occured in the array are :\n", search_value);

    for(i=0; i<SIZE; i++)
    {
        if(a[i] != search_value)
        {
            printf("\nA[%d] = %d", i, a[i]);
        }
    }

    printf("\nThe entered value has not occured in the array %d times.", count_non_occ);
}