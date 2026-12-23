#include <stdio.h>
void main()
{
    int j, i, n;
    printf("Enter the number of rows to be displayed : \n");
    scanf("%d", &n);

    for(i=n; i>=1; i--)
    {
        for(j=1; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}