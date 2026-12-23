#include <stdio.h>

void addFun(int n1, int n2)
{
    int ans;
    ans = n1 + n2;
    printf("The Addition of the entered numbers is %d.\n", ans);
}

void main()
{
    int n1, n2;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);

    addFun(n1, n2);
}