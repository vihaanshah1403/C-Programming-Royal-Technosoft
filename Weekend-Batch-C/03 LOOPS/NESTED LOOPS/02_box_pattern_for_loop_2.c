#include <stdio.h>
void main()
{
    int i, j;

    for(i=1; i<=5; i++)
    {
        printf("%d(I) ", i);
        for(j=1; j<=5; j++)
        {
            printf("%d(J) ", j);
        }
        printf("\n");
    }
}