#include<stdio.h>
void main()
{
    int i, j, k, n;
    printf("Enter the number of rows required : \n");
    scanf("%d", &n);

    i=1;
    do
    {
        j=1;
        k=n-i;

        do
        {
            printf(" ");
            k--;
        } while(k+1>=1);

        do
        {
            printf("* ");
            j++;
        } while(j<=i);

        printf("\n");
        i++;
    }while(i<=n);
}