#include <stdio.h>
void main(){
    int n1, n2, n3;
    printf("Enter the first number: \n");
    scanf("%d", &n1);
    printf("Enter the second number: \n");
    scanf("%d", &n2);
    printf("Enter the third number: \n");
    scanf("%d", &n3);

    if(n1>n2){
        if(n1>n3)
        {
            printf("The largest of the 3 numbers is %d\n", n1);
        }
        else
        {
            printf("The largest of the 3 numbers is %d\n", n3);
        }
    }
    else{
        if(n2>n3)
        {
            printf("The largest of the 3 numbers is %d\n", n2);
        }
        else
        {
            printf("The largest of the 3 numbers is %d\n", n3);
        }
    }
}