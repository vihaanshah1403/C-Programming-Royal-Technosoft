#include <stdio.h>

// Function declaration: with arguments and with a float return type
float simpleInterest(float principal, float rate, int number_of_years);

int main()
{
    float principal, rate, interest;
    int number_of_years;

    // Scanning inputs inside main()
    printf("Enter the principal amount : ");
    scanf("%f", &principal);
    
    printf("Enter the rate : ");
    scanf("%f", &rate);
    
    printf("Enter the number of years : ");
    scanf("%d", &number_of_years);

    // Calling the function by passing arguments and storing the returned result
    interest = simpleInterest(principal, rate, number_of_years);

    // Printing the result in main()
    printf("\nThe interest is %f\n", interest);

    return 0;
}

// Function definition
float simpleInterest(float principal, float rate, int number_of_years)
{
    float interest;
    
    // Calculating simple interest
    interest = (principal * rate * number_of_years) / 100;

    // Returning the calculated value back to main()
    return interest;
}