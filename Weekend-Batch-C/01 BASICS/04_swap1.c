#include<stdio.h>
void main()
{
    int n1, n2, temp;
    printf("Enter the value of n1 : \n");
    scanf("%d", &n1);
    printf("Enter the value of n2 : \n");
    scanf("%d", &n2);
    
    printf("The original value of n1 is %d\n", n1);
    printf("The original value of n2 is %d\n", n2);

    // Applying swapping logic :

    temp = n1;
    n1 = n2;
    n2 =  temp;

    printf("The value of n1 after swapping is %d\n", n1);
    printf("The value of n2 after swapping is %d\n", n2);
}