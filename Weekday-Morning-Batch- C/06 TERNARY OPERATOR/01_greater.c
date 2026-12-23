#include <stdio.h>
void main()
{
    int n1, n2;
    printf("Enter the value of number 1 : \n");
    scanf("%d", &n1);
    printf("Enter the value of number 2 : \n");
    scanf("%d", &n2);

    n1>n2 ? printf("%d is greater than %d.", n1, n2) : printf("%d is greater than %d.", n2, n1);
}