#include <stdio.h>
#include <stdlib.h>
struct Vehicle
{
    int vehicle_id;
    char vehicle_name[30];
    float vehicle_price;
    char vehicle_type[20];
}s[4];

void scanVehicleDetails();
void displayVehicleDetails();
int search(int id);
void display(int index);

void main()
{
    int choice, index, id;
    while(1)
    {
        printf("Enter any one of the following options : \n");
        printf("1 - Scanning Vehicle details\n");
        printf("2 - Displaying Vehicle details\n");
        printf("3 - Searching Vehicle details\n");
        printf("4 - Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            scanVehicleDetails();
            break;

        case 2:
            displayVehicleDetails();
            break;

        case 3:
            printf("Enter Vehicle ID to search : ");
            scanf("%d", &id);
            index = search(id);
            if (index != -1)
            {
                display(index);
            }
            else
            {
                printf("Vehicle ID not found.\n");
            }
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid choice. Please try again.\n");
            break;
        }
    }
}

int search(int id)
{
    for (int i = 0; i < 4; i++)
    {
        if (s[i].vehicle_id == id)
        {
            return i;
        }
    }
    return -1;
}

void display(int index)
{
    printf("Vehicle Details:\n");
    printf("---------------------------------------------------------------\n");
    printf("ID\tName\t\tPrice(₹)\tType\n");
    printf("---------------------------------------------------------------\n");
    printf("%d\t%s\t\t%.2f\t%s\n", s[index].vehicle_id, s[index].vehicle_name, s[index].vehicle_price, s[index].vehicle_type);
}

void scanVehicleDetails()
{
    for (int i = 0; i < 4; i++)
    {
        printf("Enter Vehicle ID : ");
        scanf("%d", &s[i].vehicle_id);

        printf("Enter Vehicle Name : ");
        scanf("%29s", s[i].vehicle_name);

        printf("Enter Vehicle Price : ");
        scanf("%f", &s[i].vehicle_price);

        printf("Enter Vehicle Type : ");
        scanf("%19s", s[i].vehicle_type);
    }
}

void displayVehicleDetails()
{
    printf("Vehicle Details:\n");
    printf("---------------------------------------------------------------\n");
    printf("ID\tName\t\tPrice(₹)\tType\n");
    printf("---------------------------------------------------------------\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%d\t%s\t\t%.2f\t%s\n", s[i].vehicle_id, s[i].vehicle_name, s[i].vehicle_price, s[i].vehicle_type);
    }
}