#include <stdio.h>
void main()
{
    int i, n, sum=0;
    printf("Enter the number till which sum is required : \n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        sum = sum + i;
    }
    printf("The sum of the numbers is %d.\n", sum);
}