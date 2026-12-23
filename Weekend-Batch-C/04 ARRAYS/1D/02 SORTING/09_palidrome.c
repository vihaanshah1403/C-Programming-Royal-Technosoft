#include <stdio.h>
void main()
{
    int i, a[10], reverse, temp, n;

    for(i=0; i<10; i++)
    {
        printf("Enter A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    printf("The palindrome values present in the array are : \n");
    
    for(i=0; i<10; i++)
    {
        reverse = 0;
        temp = 0;
        n = a[i];
        for(; n>0;  )
        {
            temp = n % 10;
            reverse = (reverse*10) + temp;
            n = n / 10;
        }

        if(reverse == a[i])
        {
            printf("A[%d] = %d\n", i, a[i]);
        }
    }
}