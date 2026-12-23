#include <stdio.h>

int addFun(int n1, int n2)
{
    int ans;
    ans = n1 + n2;
    return ans;
}

void main()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);

    ans = addFun(n1, n2);
    printf("The Addition of the entered numbers is %d.\n", ans);
}