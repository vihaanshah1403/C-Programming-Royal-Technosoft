#include <stdio.h>

/*
returnType FunctionName(Argument)
{
    operation
}

*/

void addFun()
{
    int n1, n2, ans;
    printf("Enter the value of the first number : ");
    scanf("%d", &n1);
    printf("Enter the value of the second number : ");
    scanf("%d", &n2);
    ans = n1 + n2; // OPERATION 
    printf("The Addition of the two numbers is %d.", ans);
} // delete --> n1, n2, ans
// AFTER THIS BRACKET IS CLOSED, THE INPUT AND OUTPUT BOTH ARE DISCARDED AND ARE NOT STORED ANYWHERE IN THE MEMORY...

void main()
{
    addFun(); // FUCTION CALLING
}