#include<stdio.h>
void main()
{
    int n1, n2;
    printf("Enter the value of n1 : \n");
    scanf("%d", &n1); // 5
    printf("Enter the value of n2 : \n");
    scanf("%d", &n2); // 10
    
    printf("The original value of n1 is %d\n", n1);
    printf("The original value of n2 is %d\n", n2);

    // Applying swapping logic :

    n1 = n1 + n2; // 5 + 10 = 15
    n2 = n1 - n2; // 15 - 10 = 5
    n1 = n1 - n2; // 15 - 5 = 10

    printf("The value of n1 after swapping is %d\n", n1);
    printf("The value of n2 after swapping is %d\n", n2);
}