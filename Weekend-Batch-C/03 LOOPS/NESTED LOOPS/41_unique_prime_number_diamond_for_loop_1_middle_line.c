#include <stdio.h>
void main()
{
    int i, j, k, n, l = 2, fc = 0, temp;
    printf("Enter the number of rows to be printed : \n");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (k = (n - i); k >= 1; k--)
        {
            printf(" ");
        }
        for (j = 1; j <= i;)
        {
            fc = 0;
            for (temp = 1; temp <= l; temp++)
            {
                if (l % temp == 0)
                {
                    fc++;
                }
            }
            if (fc == 2)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
    }

    for (i = n - 1; i >= 1; i--)
    {
        for (k = (n - i); k >= 1; k--)
        {
            printf(" ");
        }
        for (j = 1; j <= i;)
        {
            fc = 0;
            for (temp = 1; temp <= l; temp++)
            {
                if (l % temp == 0)
                {
                    fc++;
                }
            }
            if (fc == 2)
            {
                printf("%d ", l);
                j++;
            }
            l++;
        }
        printf("\n");
    }
}
