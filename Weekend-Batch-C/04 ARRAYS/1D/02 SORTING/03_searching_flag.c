#include <stdio.h>
#define SIZE 5
void main()
{
    int a[SIZE], i, flag = 1, searchValue;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        printf("\nA[%d] = %d", i, a[i]);
    }

    printf("\nEnter the value to be searched in the array : ");
    scanf("%d", &searchValue);

    for(i=0; i<SIZE; i++)
    {
        if(a[i] == searchValue)
        {
            flag = 0;
            printf("\nA[%d] = %d", i, a[i]);
        }
    }

    if(flag == 1)
    {
        printf("\nThe entered value is not found anywhere in the array!!");
    }
}