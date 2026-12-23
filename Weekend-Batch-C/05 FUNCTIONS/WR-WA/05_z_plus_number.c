// Z+ NUMBER : IF THE SUM OF ALL THE DIGITS OF ANY PALINDROME NUMBER IS A PRIME NUMBER THEN THE NUMBER IS CALLED A Z+ NUMBER.

#include <stdio.h>

int getSum(int n);
int isPrime(int n);
int isPalindrome(int n);

void main()
{
    int n, result1, result2, sum=0;
    printf("Enter the number to be checked : ");
    scanf("%d", &n);

    sum = getSum(n);
    result1 = isPrime(sum);
    result2 = isPalindrome(n);

    if(result1==1 && result2==1)
    {
        printf("The entered number is a Z+ number!!");
    }
    else
    {
        printf("The entered number is not a Z+ number.");
    }
}

int getSum(int n)
{
    int temp, sum=0;
    while(n>0)
    {
        temp = n % 10;
        sum = sum + temp;
        n = n / 10;
    }
    return sum;
}

int isPrime(int n)
{
    int factor_count=0, i;

    for(i=1; i<=n; i++)
    {
        if(n%i == 0)
        {
            factor_count++;
        }
    }
    if(factor_count == 2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isPalindrome(int n)
{
    int temp, n1, reverse=0;
    n1 = n;
    while(n>0)
    {
        temp = n % 10;
        reverse = reverse*10 + temp;
        n = n / 10;
    }

    if(reverse == n1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}