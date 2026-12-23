#include <stdio.h>
void main()
{
    int i, j, fc=0, prime_count=0, n1, n2, temp;
    printf("Enter the value of first number : \n");
    scanf("%d", &n1);
    printf("Enter the value of first number : \n");
    scanf("%d", &n2);

    for(i=n1; i<=n2; i++)
    {
        temp=i;
        fc=0;
        for(j=1; j<=temp; j++)
        {
            if(temp%j == 0)
            {
                fc++;
            }
        }
        if(fc == 2)
        {
            printf("%d ", temp);
            prime_count++;
        }
    }
    printf("\nThe total prime numbers between %d and %d are %d.\n", n1, n2, prime_count);
}