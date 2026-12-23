#include <stdio.h>
void main()
{
    int i=1, j, n;
    printf("Enter the required number of rows : \n");
    scanf("%d", &n);

    while(i<=n)
    {
        j = 1;
        while(j<=i)
        {
            printf("%d ", i);
            j++;
        }
        printf("\n");
        i++;
    }
}