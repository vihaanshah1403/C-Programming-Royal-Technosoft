# include <stdio.h>
void main()
{
    int i, j, n;
    printf("Enter the number of rows to be displayed : \n");
    scanf("%d", &n);

    for (i = n; i >= 1; i--)
    {
        printf("I(%d)", i);
        for (j = 1; j <= i; j++)
        {
            printf("J(%d)", j);
        }
        printf("\n");
    }
    
}