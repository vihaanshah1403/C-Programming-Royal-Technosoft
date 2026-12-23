#include <stdio.h>
void main()
{
    int i, j, n;
    printf("Enter the number of rows to be printed : \n");
    scanf("%d", &n);

    i=1;
    do
    {
        j=1;
        do
        {
            printf("*");
            j++;
        }while(j<=i);
        printf("\n");
        i++;
    }while(i<=n);
}




//for - alphabet
//while - triangle - normal, horizontal, vertical
//dowhile