#include <stdio.h>
void main()
{
    int i, j, k, n;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);
    i=n;
    while(i>=1)
    {
        k=(n-i);
        j=1;
        while(k>=1)
        {
            printf(" ");
            k--;
        }
        while(j<=i)
        {
            printf("* ");
            j++;
        }
        i--;
        printf("\n");
    }
}