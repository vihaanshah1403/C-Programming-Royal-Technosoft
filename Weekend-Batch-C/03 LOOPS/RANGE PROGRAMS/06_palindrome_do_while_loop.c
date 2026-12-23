#include <stdio.h>
void main()
{
    int i, n1, n2, checkn, reverse=0, palindrome_count=0, temp;
    printf("Enter the value of the first number : \n");
    scanf("%d", &n1);
    printf("Enter the value of the second number : \n");
    scanf("%d", &n2);

    i=n1;
    do
    {
        checkn=i;
        reverse=0;
        do
        {
            temp = checkn % 10;
            reverse = (reverse*10) + temp;
            checkn = checkn / 10;
        }while(checkn>0);
        if(reverse == i)
        {
            printf("%d ", i);
            palindrome_count++;
        }
        i++;
    }while(i<=n2);
    printf("\nThe total number of plalindromes between %d and %d are %d.\n", n1, n2, palindrome_count);
}