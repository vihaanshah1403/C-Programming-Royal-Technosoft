# include <stdio.h>
void main() 
{
    int n, temp = 0, reverse = 0;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    do
    {
        temp = n % 10;
        reverse = (reverse * 10) + temp;
        n = n / 10;
    }while(n>0);
    
    printf("The value of n after the completion of the loop is : %d\n", n );
    printf("The reverse value of the entered number n is : %d\n", reverse);
}