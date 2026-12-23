#include <stdio.h>

// User-defined function that accepts 4 arguments and returns their sum
int addFourNumbers(int a, int b, int c, int d) {
    return a + b + c + d;
}

int main() {
    int num1, num2, num3, num4;

    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &num1, &num2, &num3, &num4);

    // Call the function passing the 4 arguments
    int result = addFourNumbers(num1, num2, num3, num4);

    printf("The sum of the four numbers is: %d\n", result);

    return 0;
}