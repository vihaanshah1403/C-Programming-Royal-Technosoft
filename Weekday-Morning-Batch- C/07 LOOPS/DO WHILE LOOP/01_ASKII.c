#include <stdio.h>
void main()
{
    int i, j, n, m, o, k;
    char ch1= 'A';
    char ch2= 'a';
    printf("Enter the number of terms to be printed for capital letters :\n");
    scanf("%d", &n);
    printf("Enter the number of terms to be printed for samll letters :\n");
    scanf("%d", &o);
    printf("Enter the number of times output is to be printed :\n");
    scanf("%d", &m);

    j=1;
    do
    {
        i=0;
        do
        {
            printf("%c ", ch1+i);
            i++;
        }while(i<=n);
        printf("\n");

        k=0;
        do
        {
            printf("%c ", ch2+k);
            k++;
        }while(k<=o);
        printf("\n");
        j++;
    }while(j<=m);
}