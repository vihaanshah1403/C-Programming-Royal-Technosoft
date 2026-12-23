#include <stdio.h>

// Function declaration: no arguments, no return type (void)
void simpleInterest();

int main()
{
    // Calling the function
    simpleInterest();

    return 0;
}

// Function definition
void simpleInterest()
{
    float principal, rate, interest;
    int number_of_years;

    // Scanning inputs inside the function
    printf("Enter the principal amount : ");
    scanf("%f", &principal);
    
    printf("Enter the rate : ");
    scanf("%f", &rate);
    
    printf("Enter the number of years : ");
    scanf("%d", &number_of_years);

    // Calculating simple interest
    interest = (principal * rate * number_of_years) / 100;

    // Printing the result directly
    printf("\nThe interest is %f\n", interest);
}