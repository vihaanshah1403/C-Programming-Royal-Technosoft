# include <stdio.h>
void main()
{
    int n, sum = 0, temp;
    printf("Enter the value of n : \n");
    scanf("%d", &n);

    do
    {
        temp = n % 10;
        sum = sum + temp;
        n = n / 10;
    }while(n>0);
    printf("The sum of all the digits of the number entered by the user are %d.", sum);
}