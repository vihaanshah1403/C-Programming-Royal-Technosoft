#include <stdio.h>

// Function declarations: With arguments and without return type
void scanDetails(int custid, char custName[], float fees); // (If scanning inside main)
void display(int custid, char custName[], float fees);

int main()
{
    int custid;
    char custName[50];
    float fees;

    scanDetails(custid, custName, fees);

    return 0;
}

void scanDetails(int custid, char custName[], float fees)
{
    // Scanning inputs directly inside main (since function cannot modify non-pointer variables directly)
    printf("Enter Customer ID: ");
    scanf("%d", &custid);
    
    printf("Enter Customer Name: ");
    scanf("%s", custName);
    
    printf("Enter Deposit Amount: ");
    scanf("%f", &fees);

    // Calling display function with arguments, without return type
    display(custid, custName, fees);
}

// Function definition for displaying customer details
void display(int custid, char custName[], float fees)
{
    printf("\n--- Customer Details Summary ---\n");
    printf("Customer ID   : %d\n", custid);
    printf("Customer Name : %s\n", custName);
    printf("Deposit Amount: %.2f\n", fees);
}