#include <stdio.h>

int addFun()
{
    int n1, n2, ans;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);
    ans = n1 + n2;

    return ans;
}

void main()
{
    int ans;
    ans = addFun();
    printf("IN MAIN : The Addition of the two numbers is %d.", ans);
}