// A PERFECT NUMBER IS THAT WHOSE ALL OTHER FACTORS EXCEPT ITSELF ADD UP TO FORM THE NUMBER
#include <stdio.h>
void main()
{
    int n, sum = 0, i = 1, n1;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    n1 = n;

    while(i < n)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
        i++;
    }
    printf("The sum of all the factors of the entered number excluding the number itself is : %d\n", sum);
    
    if (sum == n1)
    {
        printf("The entered number is perfect.\n");
    }
    else
    {
        printf("The entered number is not perfect.\n");
    }
}
/*
while (i<=n)
    {
        if(n%i == 0)
        {
            printf("%d ",i);
            factor_count++;
        }
        i++;
    }
*/