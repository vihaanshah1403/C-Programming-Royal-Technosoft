// PALINDROME NUMBER IS A NUMBER WHICH REMAINS SAME WHEN ITS DIGITS ARE REVERSED.
// DISPLAY PALINDROME NUMBERS BETWEEN 2 INPUTS.
#include <stdio.h>
void main()
{
    int i, n1, n2, temp=0, reverse=0, palindrome_count=0, checkn;
    printf("Enter the value of first number : \n");
    scanf("%d", &n1);
    printf("Enter the value of first number : \n");
    scanf("%d", &n2);

    for(i=n1; i<=n2; i++)
    {
        checkn = i;
        reverse=0;
        while(checkn>0)
        {
            temp = checkn % 10;
            reverse = (reverse*10) + temp;
            checkn = checkn / 10;
        }
        if(reverse == i)
        {
            printf("%d ", i);
            palindrome_count++;
        }
    }
    printf("\nThe number of palindrome digits are %d.\n", palindrome_count);
}