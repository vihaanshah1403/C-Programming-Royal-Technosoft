#include <stdio.h>
#define SIZE 10
void main()
{
    int a[SIZE];
    int i;
    int key;
    int success = -1; // -1 means no value found

    for (i = 0; i < SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    printf("Enter the key to search : ");
    scanf("%d", &key);

    for (i = 0; i < SIZE; i++)
    {
        if (a[i] == key)
        {
            success = i;
            break;
        }
    }
    if (success >= 0)
    {
        printf("%d key is found at %d place\n", key, success);
    }
    else
    {
        printf("%d key is not found\n", key);
    }
}