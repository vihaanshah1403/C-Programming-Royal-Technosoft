#include <stdio.h>
void main()
{
    int n, i, j, k;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);
    i=n;
    do
    {
        j=1;
        k=(n-i);
        do
        {
            printf(" ");
            k--;
        }while(k+1>=1);
        do
        {
            printf("*");
            j++;
        }while(j<=i);
        i--;
        printf("\n");
    }while(i>=1);
}