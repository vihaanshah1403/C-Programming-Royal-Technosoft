#include <stdio.h>
#include <stdlib.h>
void main()
{
    int a;
    int i, j, k, n, rows, triangles, y;
    printf("Choose from the following options : \n");
    printf("1 - horizontal triangle\n");
    printf("2 - vertical triangle\n");
    printf("3 - exit\n");
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Enter the number of triangles requirded : \n");
        scanf("%d", &y);
        printf("Enter the number of rows required : \n");
        scanf("%d", &n);

        for (rows = 1; rows <= n; rows++)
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
        break;

    case 2:
        printf("Enter the number of triangles requirded : \n");
        scanf("%d", &y);
        printf("Enter the number of rows required : \n");
        scanf("%d", &n);

        for (triangles = 1; triangles <= y; triangles++)
        {
            for (rows = 1; rows <= n; rows++)
            {
                for (i = 1; i <= rows; i++)
                {
                    printf("*");
                }
                printf("\n");
            }
            printf("\n");
        }
        break;

    case 3:
        printf("Exiting the program.");
        exit(0);
        break;

    default:
        printf("Enter a valid choice : \n");
        break;
    }
}