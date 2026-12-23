#include <stdio.h>
void main()
{
    int n, z = 1;
    printf("Enter the number of rows to be printed : \n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", z);
            z++;
        }
        printf("\n");
    }
    
}