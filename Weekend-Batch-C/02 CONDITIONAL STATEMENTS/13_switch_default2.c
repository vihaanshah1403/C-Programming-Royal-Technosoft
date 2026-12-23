#include <stdio.h>
void main()
{
    float n1, n2, ans;
    char choice;
    printf("Enter the first number: \n");
    scanf("%f", &n1);
    printf("Enter the second number: \n");
    scanf("%f", &n2);
    printf("Enter the choice given below : \n");
    printf("+ for Addition\n");
    printf("- for Subtraction\n");
    printf("* for Multiplication\n");
    printf("/ for Division\n");
    printf("Choice : ");
    fflush(stdin); // buffer flush to clear the input buffer before reading a character
    scanf("%c", &choice);

    switch (choice)
    {
    case '/':
        ans = n1 / n2;
        printf("The division of the two numbers is %f\n", ans);
        break;
    case '+':
        ans = n1 + n2;
        printf("The sum of the two numbers is %f\n", ans);
        break;
    case '-':
        ans = n1 - n2;
        printf("The difference of the two numbers is %f\n", ans);
        break;
    default:
        printf("Invalid choice,\n \tPlease enter a valid choice\n");
        break;
    case '*':
        ans = n1 * n2;
        printf("The product of the two numbers is %f\n", ans);
    }
}
