#include <stdio.h>
void main()
{
    int i, a[10], max=0;

    for(i=0; i<10; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }
    for(i=0; i<10; i++)
    {
        if(max < a[i])
        {
            max = a[i];
        }
    }
    printf("\nThe maximum of all the values entered in the array is : %d", max);
}