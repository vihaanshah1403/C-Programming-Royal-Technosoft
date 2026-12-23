#include <stdio.h>
#define SIZE 10
void main()
{
    int a[SIZE], i, key, success=-1;
    int low = 0;
    int high = SIZE-1;
    int mid = (low + high)/2;

    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    printf("Enter the key to be found in the array : ");
    scanf("%d", &key);

    while(low<=high)
    {
        if(key == a[mid])
        {
            success = mid;
            break;
        }
        else if(key > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
        mid = (low + high)/2;
    }

    if(success >= 0)
    {
        printf("%d key is found at %d index.\n", key, success);
    }
    else
    {
        printf("The key is not found in the array.\n");
    }
}