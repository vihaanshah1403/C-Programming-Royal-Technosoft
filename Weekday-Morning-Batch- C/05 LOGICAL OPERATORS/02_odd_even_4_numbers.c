#include <stdio.h>
void main()
{
    int n1,n2,n3,n4;
    printf("Enter the value of number 1 : \n");
    scanf("%d", &n1);
    printf("Enter the value of number 2 : \n");
    scanf("%d", &n2);
    printf("Enter the value of number 3 : \n");
    scanf("%d", &n3);
    printf("Enter the value of number 4 : \n");
    scanf("%d", &n4);

    if(n1%2==0)
    printf("%d is even.\n",n1);
    else
    printf("%d is odd.\n",n1);
    if(n2%2==0)
    printf("%d is even.\n",n2);
    else
    printf("%d is odd.\n",n2);
    if(n3%2==0)
    printf("%d is even.\n",n3);
    else
    printf("%d is odd.\n",n3);
    if(n4%2==0)
    printf("%d is even.\n",n4);
    else
    printf("%d is odd.\n",n4);
}
