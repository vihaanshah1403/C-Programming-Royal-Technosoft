#include <stdio.h>
void main()
{
    int n, i, j, k;
    printf("Enter the number of rows to be printed :\n");
    scanf("%d", &n);
    i=n;
    while(i>=1)
    {
        j=1;
        k=n-i;
        while(k>=1)
        {
            printf(" ");
            k--;
        }
        while(j<=i)
        {
            printf("*");
            j++;
        }
        printf("\n");
        i--;
    }
}