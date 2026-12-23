#include <stdio.h>
void main(){
    int n1, n2, result;
    n1 = 200;
    n2 = 100;
    printf("The value of n1 is : %d\n", n1);
    printf("The value of n2 is : %d\n", n2);

    result = n1 + n2;
    printf("Addition : %d\n", result);

    result = n1 - n2;
    printf("Subtraction : %d\n", result);

    result = n1 * n2;
    printf("Multiplication : %d\n", result);

    result = n1 / n2;
    printf("Division : %d\n", result);
}