#include <stdio.h>

int getSumOfEvenDigit(int n);
int getSumOfOddDigit(int n);
int getSum(int n1);

void main()
{
    int n, evenSum=0, oddSum=0;
    printf("Enter a number : ");
    scanf("%d", &n);

    evenSum = getSumOfEvenDigit(n);
    oddSum = getSumOfOddDigit(n);

    printf("The sum of the even digits of the number is %d.\n", evenSum);
    printf("The sum of the odd digits of the number is %d.\n", oddSum);
}

int getSumOfEvenDigit(int n)
{
    int evenNo=0, temp, evenSum=0;
    while(n>0)
    {
        
        temp = n % 10;
        if(temp%2 == 0)
        {
            evenNo = evenNo*10 + temp;
        }
        n = n / 10;
    }
    
    evenSum = getSum(evenNo);
    return evenSum;
}

int getSumOfOddDigit(int n)
{
    int oddNo=0, temp, oddSum=0;
    while(n>0)
    {
        temp = n % 10;
        if(temp%2 == 1)
        {
            oddNo = oddNo*10 + temp;
        }
        n = n / 10;
    }
    
    oddSum = getSum(oddNo);
    return oddSum;
}

int getSum(int n1)
{
    int temp, sum=0;
    while(n1>0)
    {
        temp = n1 % 10;
        sum = sum + temp;
        n1 = n1 / 10;
    }
    return sum;
}