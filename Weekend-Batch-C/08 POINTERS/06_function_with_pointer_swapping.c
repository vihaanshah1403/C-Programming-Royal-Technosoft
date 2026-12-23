#include <stdio.h>

void addFun(int *p1, int *p2)
{
    int temp;
    
    // SWAPPING LOGIC : 
    temp = *p1;
    *p1 =  *p2;
    *p2 = temp;
}

void main()
{
    int n1, n2;
    printf("Enter the first number : ");
    scanf("%d", &n1);
    printf("Enter the second number : ");
    scanf("%d", &n2);

    addFun(&n1 , &n2);

    printf("After Swapping : \n");
    printf("Value of n1 : %d\n", n1);
    printf("Value of n2 : %d\n", n2);
}