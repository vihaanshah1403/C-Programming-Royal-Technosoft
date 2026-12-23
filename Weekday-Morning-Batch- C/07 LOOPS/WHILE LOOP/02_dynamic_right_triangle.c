#include <stdio.h>
void main()
{
    int i, j, rows, k=1, t;
    char ch;
    printf("Enter the number of triangles required :\n");
    scanf("%d", &t);
    printf("Enter the number of rows required :\n");
    scanf("%d", &rows);
    printf("Enter the character to be printed :\n");
    scanf(" %c", &ch);

    while(k<=t)
    {
        i=1;
        while(i<=rows)
        {
            j=1;
            while(j<=i)
            {
                printf("%c", ch);
                j++;
            }
            printf("\n");
            i++;
        }
        printf("\n");
        k++;
    }
}