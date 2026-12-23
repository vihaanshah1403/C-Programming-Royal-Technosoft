#include <stdio.h>
void main()
{
    int i, j, k, n;
    printf("Enter the number of rows to be printed :\n");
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
            printf("* ");
            j++;
        }while(j<=i);
        i--;
        printf("\n");
    }while(i>=1);
}