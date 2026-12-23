#include <stdio.h>
void main()
{
    float n1, n2, ans;
    int choice;
    printf("Enter the first number: \n");
    scanf("%f", &n1);
    printf("Enter the second number: \n");
    scanf("%f", &n2);
    printf("Enter the choice given below : \n");
    printf("1 for Addition\n");
    printf("2 for Subtraction\n");
    printf("3 for Multiplication\n");
    printf("4 for Division\n");
    printf("Choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 4:
        ans = n1 / n2;
        printf("The division of the two numbers is %f\n", ans);
        break;
    case 1:
        ans = n1 + n2;
        printf("The sum of the two numbers is %f\n", ans);
        break;
    case 2:
        ans = n1 - n2;
        printf("The difference of the two numbers is %f\n", ans);
        break;
    default:
        printf("Invalid choice,\n \tPlease enter a valid choice\n");
        break;
    case 3:
        ans = n1 * n2;
        printf("The product of the two numbers is %f\n", ans);
    }
}