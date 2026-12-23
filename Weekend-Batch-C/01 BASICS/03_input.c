#include <stdio.h>
void main()
{
    float n1, n2, result;
    printf("Enter the value of n1 : \n");
    scanf("%f", &n1);
    printf("Enter the value of n2 : \n");
    scanf("%f", &n2);

    result = n1 + n2;
    printf("Addition : %f\n", result);

    result = n1 - n2;
    printf("Subtraction : %f\n", result);

    result  = n1 * n2;
    printf("Multiplication : %f\n", result);

    result = n1/n2;
    printf("Division : %f\n", result);
}