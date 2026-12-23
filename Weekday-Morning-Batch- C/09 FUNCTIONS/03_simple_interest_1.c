#include <stdio.h>
void simple_interest(float principal, float rate, int number_of_years); // WITH ARGUMENT WITHOUT RETURN TYPE
void main()
{
    float principal, rate;
    int number_of_years;
    printf("Enter the principal amount : ");
    scanf("%f", &principal);
    printf("Enter the rate : ");
    scanf("%f", &rate);
    printf("Enter the number of years : ");
    scanf("%d", &number_of_years);

    simple_interest(principal, rate, number_of_years);
}

void simple_interest(float principal, float rate, int number_of_years)
{
    float interest;
    interest = (principal * rate * number_of_years) / 100;
    printf("\nThe interest is %f", interest);
}