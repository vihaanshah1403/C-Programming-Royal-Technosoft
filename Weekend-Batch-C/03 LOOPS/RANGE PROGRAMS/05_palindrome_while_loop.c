#include <stdio.h>
void main()
{
    int i, n1, n2, palindrome_count, checkn, temp, reverse;
    printf("Enter the value of first number : \n");
    scanf("%d", &n1);
    printf("Enter the value of first number : \n");
    scanf("%d", &n2);

    i=n1;
    while(i<=n2)
    {
        checkn = i;
        reverse = 0;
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

        i++;
    }
    printf("\nThe number of palindrome digits are %d.\n", palindrome_count);
}