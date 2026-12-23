#include <stdio.h>
void main()
{
    int i, j=1, n;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);
    i=n;
    while(i>=1)
    {
        j=1;
        while (j<=i)
        {
            printf("*");
            j++;
        }
        printf("\n");
        i--;
    }
}