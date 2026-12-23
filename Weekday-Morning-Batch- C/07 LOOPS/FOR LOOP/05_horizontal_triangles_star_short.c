#include <stdio.h>
void main()
{
    int i, j, k, n, rows, triangles, y;
    printf("Enter the number of triangles requirded : \n");
    scanf("%d", &y);
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    for (rows = 1; rows<=n; rows++)
    {
        for (triangles = 1; triangles <= y; triangles++)
        {
            for (i = 1; i <= rows; i++)
            {
                printf("*");
            }
            printf("\t");
        }
        printf("\n");
    }
}