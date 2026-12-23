// IF THE REVERSE OF A NUMBER IS EQUAL TO THE ORIGINAL NUMBER THEN THAT NUMBER IS CALLED A PALLENDROM NUMBER.
# include <stdio.h>
void main()
{
    int n , temp = 0, reverse = 0, n2;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    n2 = n;

    for( ; n > 0; )
    {
        temp = n % 10;
        reverse = (reverse*10) + temp;
        n = n/10;
    }

    printf("The reverse value of the entered number n is : %d\n", reverse);

    if(reverse == n2)
    {
        printf("The entered number is a pallendrom number.\n");
    }
    else
    {
        printf("The entered number is not a pallendrom number.\n");
    }
}