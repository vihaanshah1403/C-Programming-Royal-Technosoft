#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("Enter the value of n : \n");
    scanf("%d", &n);
    
    do
    {
        printf("%d * %d = %d\n", n, i, n*i);
        i++;
    } while (i<=10);
    
}