#include <stdio.h>
#include <math.h>

int isArmstrong()
{
    int n, n1, n2, digit_count=0, temp;
    float sum=0;
    printf("Enter the number to be checked : ");
    scanf("%d", &n);
    n1 = n;
    n2 = n;

    while(n>0)
    {
        n = n / 10;
        digit_count++;
    }
    printf("The number of digits are %d.\n", digit_count);

    while(n1>0)
    {
        temp = n1 % 10;
        sum = sum + pow(temp, digit_count); 
        n1 = n1 / 10;
    }
    if(sum == n2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void main()
{
    int result;
    result = isArmstrong();
    if(result == 1)
    {
        printf("The entered number is an Armstrong number.\n");
    }
    else
    {
        printf("The entered number is not an Armstrong number.\n");
    }
}