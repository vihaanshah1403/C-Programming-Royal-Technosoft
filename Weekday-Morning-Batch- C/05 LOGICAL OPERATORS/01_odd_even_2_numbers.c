#include <stdio.h>
void main()
{
    int a,b;
    printf("Enter the value of number 1 : \n");
    scanf("%d", &a);
    printf("Enter the value of number 2 : \n");
    scanf("%d", &b);

    if(a%2==0 && b%2==0)
    printf("Both %d and %d are even numbers.\n", a,b);
    
    else if(a%2==1 && b%2==1)
    printf("Both %d and %d are odd numbers.\n", a,b);

    else if(a%2==0 && b%2==1)
    printf("%d is even whereas %d is even number.\n", a,b);
    
    else
    printf("%d is odd whereas %d is even number.\n", a,b);
}