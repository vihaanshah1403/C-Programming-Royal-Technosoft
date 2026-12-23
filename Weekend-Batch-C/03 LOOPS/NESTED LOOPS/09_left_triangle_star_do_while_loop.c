#include <stdio.h>
void main()
{
    int n, i=1, j;
    printf("Enter the number of rows required :\n");
    scanf("%d", &n);

    do
    {
        j=1;
        do
        {
            printf("* ");
            j++;
        } while (j<=i);
        printf("\n");
        i++;
    } while (i<=n);
    
}