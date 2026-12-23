#include <stdio.h>
void main()
{
    int i=1, j, n;
    printf("Enter the number of rows to be printed :\n");
    scanf("%d", &n);

    do
    {
        j=1;
        do
        {
            printf("%d ", i);
            j++;
        } while (j<=i);
        i++;
        printf("\n");
    } while (i<=n);
    
}