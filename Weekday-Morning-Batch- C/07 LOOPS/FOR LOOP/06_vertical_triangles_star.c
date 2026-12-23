#include <stdio.h>
void main()
{
    int i, j, k, n, m, triangles, rows;
    printf("Enter the number of triangles requirded : \n");
    scanf("%d", &m);
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    for(triangles=1; triangles<=m; triangles++)
    {
        for(rows=1; rows<=n; rows++)
        {
            for(i=1; i<=rows; i++)
            {
                printf("*");
            }
            printf("\n");
        }
        printf("\n");
    }
}