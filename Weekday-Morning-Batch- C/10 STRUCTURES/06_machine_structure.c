#include <stdio.h>
#include <stdlib.h>
struct machine
{
    int machine_id;
    char machine_name[30];
    int machine_price;
}s[2];

void scanMachineDetails(void);
void displayMachineDetails(void);

int main(void)
{
    int choice;
    printf("Enter any one of the following options : \n");
    printf("1 - Scanning Machine details\n");
    printf("2 - Displaying Machine details\n");
    printf("3 - Exit\n");
    printf("Enter your choice : ");
    scanf("%d", &choice);
    while(1)
    {
        switch (choice)
        {
        case 1:
            scanMachineDetails();
            break;

        case 2:
            displayMachineDetails();
            break;

        case 3:
            exit(0);

        default:
            printf("Invalid choice. Please try again.\n");
            break;
        }
    }

    return 0;
}

void scanMachineDetails(void)
{
    for (int i = 0; i < 2; i++)
    {
        printf("Enter Machine ID : ");
        scanf("%d", &s[i].machine_id);

        printf("Enter Machine Name : ");
        scanf("%29s", s[i].machine_name);

        printf("Enter Machine Price : ");
        scanf("%d", &s[i].machine_price);
    }
}

void displayMachineDetails(void)
{
    printf("Machine ID\tMachine Name\tMachine Price\n");
    printf("-------------------------------------------------\n");

    for (int i = 0; i < 2; i++)
    {
        printf("%d\t\t%s\t\t%d\n", s[i].machine_id, s[i].machine_name, s[i].machine_price);
    }
}