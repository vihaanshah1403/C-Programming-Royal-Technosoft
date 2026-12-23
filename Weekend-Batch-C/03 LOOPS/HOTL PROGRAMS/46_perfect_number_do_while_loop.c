#include <stdio.h>
void main()
{
    int n, sum=0, i;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    i=1;
    do
    {
        if(n%i == 0)
        {
            sum = sum + i;
        }
        i++;
    }while(i < n);
    
    printf("The sum of all the factors of n without itself are %d.\n", sum);

    if(n == sum)
    {
        printf("The entered number is a perfect number.");
    }
    else
    {
        printf("The entered number is not a perfect number.");
    }
}