# include <stdio.h>
void main()
{
    int n, temp = 0, reverse = 0;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    while(n > 0)
    {
        temp = n % 10;
        reverse = (reverse * 10) + temp;
        n = n/10;
    }
    printf("The value of n after the completion of the loop is : %d\n", n);
    printf("The reverse value of n is : %d\n", reverse);
}