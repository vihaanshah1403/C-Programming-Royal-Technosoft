// ARMSTRONG NUMBER : IF THE ADDITION OF EACH AND EVERY DIGIT OF A NUMBER RAISED TO THE TOTAL NUMBER OF DIGITS OF THAT NUMBER MAKE THE NUMBER ITSELF, THEN THE NUMBER IS SAID TO BE AN ARMSTRONG NUMBER.

#include <stdio.h>
#include <math.h>

void isArmstrong(int n)
{
    int temp, n1, n2, digit_count = 0;
    float sum=0;
    n1 = n;
    n2 = n;
    while(n2 > 0)
    {
        n2 = n2 / 10;
        digit_count++;
    }
    while(n>0)
    {
        temp = n % 10;
        sum = sum + pow(temp, digit_count); 
        // The problem is most likely caused by pow() returning a floating-point value (double), which is then converted into an integer.
        // sum = sum + (int)round(pow(temp, digit_count));
        n = n / 10;
    }
    if(sum == n1)
    {
        printf("%d is an Armstrong number.\n", n1);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", n1);
    }
}

void main()
{
    int n;
    printf("Enter the number to be checked : ");
    scanf("%d", &n);
    isArmstrong(n);
}