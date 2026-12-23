#include <stdio.h>
void main()
{
    int i=1, j, k, n;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    while(i<=n)
    {
        j=1;
        k=n-i;
        while (k>=1)
        {
            printf(" ");
            k--;
        }
        while (j<=i)
        {
            printf("* ");
            j++;
        }
        
        i++;
        printf("\n");
    }
}