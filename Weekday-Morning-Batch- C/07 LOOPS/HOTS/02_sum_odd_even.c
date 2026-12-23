#include <stdio.h>
void main()
{
    int i, n, sumOdd=0, sumEven=0;
    printf("Enter the number till which sum is required : \n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        if(i%2 == 0)
        {
            sumEven = sumEven + i;
        }
        else{
            sumOdd = sumOdd + i;
        }
    }
    printf("The sum of the odd numbers is %d.\n", sumOdd);
    printf("The sum of the even numbers is %d.\n", sumEven);
}