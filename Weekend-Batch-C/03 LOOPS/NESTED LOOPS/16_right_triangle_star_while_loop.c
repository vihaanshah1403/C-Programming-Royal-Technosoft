#include <stdio.h>
void main()
{
    int n, i=1, j=1, k;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);
    
    while(i<=n)
    {
        k = (n - i);
        j = 1;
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
        i++;
    }
}