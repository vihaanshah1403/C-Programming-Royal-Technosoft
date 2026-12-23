/*
            Author : Vihaan Shah
            DOC : 20/11/26
            Objective : To create a Vehicle application using structures.
*/
#include <stdio.h>
#include <stdlib.h>
#define SIZE 2

struct Vehicle
{
    int vehicle_id;
    char name[30];
    char fuel_type[30];
    float mileage;
    int delete;
}s[SIZE];

void createVehicleDetails();
void displayVehicleDetails();
void displayParticular(int id);
int search(int id);
void deleteVehicleDetails(int id);
void updateVehicleDetails(int id);

void main()
{
    int choice, id, index;
    while(1)
    {
        printf("Choose any one option from below : \n");
        printf("1 - Create Vehicle Details\n");
        printf("2 - Display Vehicle Details\n");
        printf("3 - Display Particular Vehicle's Details\n");
        printf("4 - Search Vehicle's Details\n");
        printf("5 - Delete Vehicle's Details\n");
        printf("6 - Update Vehicle's Details\n");
        printf("7 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 :
                createVehicleDetails();
                break;

            case 2 : 
                displayVehicleDetails();
                break;

            case 3 : 
                printf("Enter the id to be Displayed : ");
                scanf("%d", &id);
                displayParticular(id);
                break;

            case 4 :
                printf("Enter the id to be Searched : ");
                scanf("%d", &id);
                index = search(id);
                if(index == -1)
                {
                    printf("The data does not exist!!\n");
                }
                else
                {
                    printf("The data exists at %d index.\n", index);
                }
                break;

            case 5 :
                displayVehicleDetails();
                printf("Enter the id to be deleted : ");
                scanf("%d", &id);
                deleteVehicleDetails(id);
                displayVehicleDetails();
                break;

            case 6 : 
                printf("Enter the id to be updated : \n");
                scanf("%d", &id);
                updateVehicleDetails(id);
                break;

            case 7 : 
                exit(0);
                break;

            default :
                printf("Entered choice is invalid!! Please try once again.\n");
                break;
        } // END OF SWITCH
    } // END OF WHILE
} // END OF main

// ======================================================================================

void createVehicleDetails()
{
    int i;
    for(i=0; i<SIZE; i++)
    {
        printf("Enter Vehicle's id : ");
        scanf("%d", &s[i].vehicle_id);
        printf("Enter Vehicle's Name : ");
        scanf("%s", s[i].name);
        printf("Enter Vehicle fuel type : ");
        scanf("%s", s[i].fuel_type);
        printf("Enter Vehicle's Mileage : ");
        scanf("%f", &s[i].mileage);
        s[i].delete = 1;
    } // END OF FOR
} // END OF createVehicleDetails()

// ========================================================

void displayVehicleDetails()
{
    int i;
    printf("%-12s %-15s %-15s %-12s\n", "Vehicle_id", "Name", "Fuel Type", "Mileage");
    printf("=================================================================\n");

    for(i=0; i<SIZE; i++)
    {
        if(s[i].delete == 1)
        {
            printf("%-12d %-15s %-15s %-12.2f\n", s[i].vehicle_id, s[i].name, s[i].fuel_type, s[i].mileage);
        } // END OF IF
    } // END OF FOR
} // END OF displayVehicleDetails()

// =====================================================================================

void displayParticular(int id)
{
    int i;
    i = search(id);
    if(i>=0 && s[i].delete == 1)
    {
        printf("%-12s %-15s %-15s %-12s\n", "Vehicle_id", "Name", "Fuel Type", "Mileage");
        printf("=================================================================\n");
        printf("%-12d %-15s %-15s %-12.2f\n", s[i].vehicle_id, s[i].name, s[i].fuel_type, s[i].mileage);
    } // END OF IF
    else
    {
        printf("Vehicle data does not exist.\n");
    } // END OF ELSE
} // END OF displayParticular(int id)

// ============================================================================================================

int search(int id)
{
    int i;
    for(i=0; i<SIZE; i++)
    {
        if(s[i].vehicle_id == id && s[i].delete == 1)
        {
            return i;
        }
    }
    return -1;
} // END OF search

// ==============================================================================

void deleteVehicleDetails(int id)
{
    int i;
    i = search(id);
    if(i>=0)
    {
        s[i].delete = -1;
    }
    else 
    {
        printf("The data does not exist.\n");
    }
} // END OF delete

// =================================================================================

void updateVehicleDetails(int id)
{
    int i, choice;
    i = search(id);

    if(i>=0)
    {
        printf("Choose any one option to be updated from below : \n");
        printf("1 - Name\n");
        printf("2 - Fuel Type\n");
        printf("3 - Mileage\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 : 
                displayParticular(id);
                printf("Enter new Name : ");
                scanf("%s", s[i].name);
                displayParticular(id);
                break;

            case 2 : 
                displayParticular(id);
                printf("Enter new Fuel Type : ");
                scanf("%s", s[i].fuel_type);
                displayParticular(id);
                break;

            case 3 :
                displayParticular(id);
                printf("Enter new Mileage : ");
                scanf("%f", &s[i].mileage);
                displayParticular(id);
                break;

            default : 
                printf("Entered choice is invalid!! Try again.\n");
                break;
        } // END OF SWITCH
    } // END OF IF
    else
    {
        printf("The data is not found!!\n");
    } // END OF ELSE
} // END OF updateVehicleDetails(int id)