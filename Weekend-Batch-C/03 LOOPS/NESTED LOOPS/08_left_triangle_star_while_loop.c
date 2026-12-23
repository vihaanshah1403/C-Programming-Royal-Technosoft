#include <stdio.h>
void main()
{
    int n, i, j;
    printf("Enter the value of n : ");
    scanf("%d", &n);

    i=1;
    while(i <= n)
    {
        j=1; // J NEEDS TO BE RESET TO 1 BEFORE THE NEW EXECUTION
        while (j<=i)
        {
            printf("* ");
            j++;
        }
        printf("\n");
        i++;
    }
}