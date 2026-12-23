// A NUMBER WHOSE ALL THE FACTORS EXCEPT ITSELF ADD UP TO MAKE THE NUMBER ITSELF IS CALLED A PERFECT NUMBER
#include <stdio.h>
void main()
{
    int n, sum = 0, i;
    printf("Enter the value of n :\n");
    scanf("%d", &n);

    for ( i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
    }
    printf("The sum of all the factors of the entered number except itself is : %d\n", sum);

    if (sum == n)
    {
        printf("The entered number is perfect.");
    }
    else
    {
        printf("The entered number is not perfect.");
    }   
}