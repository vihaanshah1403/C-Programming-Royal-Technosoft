# include <stdio.h>
void main()
{
    int n, sum = 0, temp = 0, product = 1, duplicate;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    duplicate = n;

    do
    {
        temp = n % 10;
        sum = sum + temp;
        product = product * temp;
        n = n / 10;
    } while (n>0);
    printf("The sum of all the digits of %d is %d.\n", duplicate, sum);
    printf("The product of all the digits of %d is %d.\n", duplicate, product);

    if(sum == product)
    {
        printf("%d is a twin number.\n", duplicate);
    }
    else
    {
        printf("%d is not a twin number.\n", duplicate);
    }
}