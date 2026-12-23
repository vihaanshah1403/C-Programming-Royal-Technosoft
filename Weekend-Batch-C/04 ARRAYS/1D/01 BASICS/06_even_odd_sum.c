#include <stdio.h>
#define SIZE 5
void main()
{
    int i, a[SIZE], even_sum = 0, odd_sum = 0;
    
    for(i=0; i<SIZE; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    for(i=0; i<SIZE; i++)
    {
        if(a[i]%2 == 1)
        {
            printf("\nA[%d] = %d", i, a[i]);
            odd_sum = odd_sum + a[i];
        }
        else
        {
            // printf("\nA[%d] = %d", i, a[i]);
            even_sum = even_sum + a[i];
        }
    }
    printf("\nThe sum of all the odd values of the array is %d.", odd_sum);
    printf("\nThe sum of all the even values of the array is %d.", even_sum);
}