#include <stdio.h>
void main()
{
    int i, j, k, n, l=1;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);
    i=1;

    do
    {
        j=1;
        k=(n-i);
        do
        {
            printf(" ");
            k--;
        } while (k+1>=1);
        do
        {
            if (l%2==1)
            {
                printf("%d ", l);
                j++;
            }           
            l++;
        } while (j<=i);
        i++;
        printf("\n");
    } while (i<=n);

    i=n-1;
    do
    {
        j=1;
        k=(n-i);
        do
        {
            printf(" ");
            k--;
        } while (k+1>=1);
        do
        {
            if (l%2==1)
            {
                printf("%d ", l);
                j++;
            }           
            l++;
        } while (j<=i);
        i--;
        printf("\n");
    } while (i>=1);
}