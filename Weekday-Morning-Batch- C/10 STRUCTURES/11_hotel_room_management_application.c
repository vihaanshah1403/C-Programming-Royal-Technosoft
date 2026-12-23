
/*
        Author : Vihaan Shah
        Objective : To create a Hotel Room Management
                    application using structures.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 10

struct Hotel
{
    int roomNumber;
    char roomType[30];
    float pricePerNight;
    char isBooked[10];
    int deleteFlag;  // 1 = DATA EXISTS, -1 = DATA DELETED
}s[SIZE];

void createRoomDetails();
void displayRoomDetails();
void displayParticular(int id);
int search(int id);
void deleteRoomDetails(int id);
void updateRoomDetails(int id);
void findStatusOfRoom(int id);

// ================================================================

int main()
{
    int choice, id, index;

    while(1)
    {
        printf("\n========== HOTEL ROOM MANAGEMENT ==========\n");
        printf("1 - Create Room Details\n");
        printf("2 - Display Room Details\n");
        printf("3 - Display Particular Room's Details\n");
        printf("4 - Search Room's Details\n");
        printf("5 - Delete Room's Details\n");
        printf("6 - Update Room's Details\n");
        printf("7 - Find Status of Room\n");
        printf("8 - Exit\n");

        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                createRoomDetails();
                break;

            case 2:
                displayRoomDetails();
                break;

            case 3:
                printf("Enter the room number to be displayed : ");
                scanf("%d", &id);
                displayParticular(id);
                break;

            case 4:
                printf("Enter the room number to be searched : ");
                scanf("%d", &id);

                index = search(id);

                if(index == -1)
                {
                    printf("Room does not exist!\n");
                }
                else
                {
                    printf("Room exists at index %d.\n", index);
                }
                break;

            case 5:
                displayRoomDetails();

                printf("Enter the room number to be deleted : ");
                scanf("%d", &id);

                deleteRoomDetails(id);
                displayRoomDetails();
                break;

            case 6:
                printf("Enter the room number to be updated : ");
                scanf("%d", &id);

                updateRoomDetails(id);
                break;

            case 7:
                printf("Enter the room number : ");
                scanf("%d", &id);

                findStatusOfRoom(id);
                break;

            case 8:
                printf("Exiting the program...\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
    }

    return 0;
}

// ================================================================

// CREATE ROOM DETAILS

void createRoomDetails()
{
    int i, id;

    for(i = 0; i < SIZE; i++)
    {
        // Skip rooms which already contain data
        if(s[i].deleteFlag == 1)
        {
            continue;
        }

        printf("\nEnter Room Number : ");
        scanf("%d", &id);

        // Check for duplicate room number
        if(search(id) != -1)
        {
            printf("Room number already exists! Try another.\n");
            i--;
            continue;
        }

        s[i].roomNumber = id;

        printf("Enter Room Type : ");
        scanf("%29s", s[i].roomType);

        printf("Enter Price Per Night : ");
        scanf("%f", &s[i].pricePerNight);

        if(s[i].pricePerNight < 0)
        {
            printf("Price cannot be negative! Enter again.\n");
            i--;
            continue;
        }

        printf("Enter Room Status (Booked/Available) : ");
        scanf("%9s", s[i].isBooked);

        if(strcmp(s[i].isBooked, "Booked") != 0 &&
           strcmp(s[i].isBooked, "Available") != 0)
        {
            printf("Invalid status! Enter Booked or Available.\n");
            i--;
            continue;
        }

        s[i].deleteFlag = 1;

        printf("Room details added successfully!\n");
    }

    printf("\nRoom creation process completed.\n");
}

// ================================================================

// DISPLAY ALL ROOM DETAILS

void displayRoomDetails()
{
    int i;

    printf("\n");
    printf("%-12s %-15s %15s %15s\n",
           "Room Number", "Room Type",
           "Price/Night", "Status");

    printf("============================================================\n");

    for(i = 0; i < SIZE; i++)
    {
        if(s[i].deleteFlag == 1)
        {
            printf("%-12d %-15s %15.2f %15s\n",
                   s[i].roomNumber,
                   s[i].roomType,
                   s[i].pricePerNight,
                   s[i].isBooked);
        }
    }

    printf("============================================================\n");
}

// ================================================================

// DISPLAY PARTICULAR ROOM DETAILS

void displayParticular(int id)
{
    int i;

    i = search(id);

    if(i >= 0)
    {
        printf("\n%-12s %-15s %15s %15s\n",
               "Room Number", "Room Type",
               "Price/Night", "Status");

        printf("============================================================\n");

        printf("%-12d %-15s %15.2f %15s\n",
               s[i].roomNumber,
               s[i].roomType,
               s[i].pricePerNight,
               s[i].isBooked);
    }
    else
    {
        printf("Room data does not exist!\n");
    }
}

// ================================================================

// SEARCH ROOM

int search(int id)
{
    int i;

    for(i = 0; i < SIZE; i++)
    {
        if(s[i].roomNumber == id && s[i].deleteFlag == 1)
        {
            return i;
        }
    }

    return -1;
}

// ================================================================

// DELETE ROOM DETAILS

void deleteRoomDetails(int id)
{
    int i;

    i = search(id);

    if(i >= 0)
    {
        s[i].deleteFlag = -1;
        printf("Room deleted successfully!\n");
    }
    else
    {
        printf("Room does not exist!\n");
    }
}

// ================================================================

// UPDATE ROOM DETAILS

void updateRoomDetails(int id)
{
    int i, choice, newID;
    char status[10];

    i = search(id);

    if(i >= 0)
    {
        printf("\nChoose the information you want to update:\n");
        printf("1 - Room Number\n");
        printf("2 - Room Type\n");
        printf("3 - Price Per Night\n");
        printf("4 - Room Status\n");

        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayParticular(id);

                printf("Enter New Room Number : ");
                scanf("%d", &newID);

                if(search(newID) == -1)
                {
                    s[i].roomNumber = newID;
                    printf("Room number updated successfully!\n");
                    displayParticular(newID);
                }
                else
                {
                    printf("This room number already exists!\n");
                }
                break;

            case 2:
                displayParticular(id);

                printf("Enter New Room Type : ");
                scanf("%29s", s[i].roomType);

                displayParticular(id);
                break;

            case 3:
                displayParticular(id);

                printf("Enter New Price Per Night : ");
                scanf("%f", &s[i].pricePerNight);

                if(s[i].pricePerNight < 0)
                {
                    printf("Invalid price! Previous price restored.\n");
                    // Entering a negative price is not allowed.
                    s[i].pricePerNight = 0;
                }

                displayParticular(id);
                break;

            case 4:
                displayParticular(id);

                printf("Enter New Status (Booked/Available) : ");
                scanf("%9s", status);

                if(strcmp(status, "Booked") == 0 ||
                   strcmp(status, "Available") == 0)
                {
                    strcpy(s[i].isBooked, status);
                    printf("Room status updated successfully!\n");
                }
                else
                {
                    printf("Invalid room status!\n");
                }

                displayParticular(id);
                break;

            default:
                printf("Invalid update choice!\n");
                break;
        }
    }
    else
    {
        printf("Room does not exist!\n");
    }
}

// ================================================================

// FIND STATUS OF ROOM

void findStatusOfRoom(int id)
{
    int i;

    i = search(id);

    if(i >= 0)
    {
        printf("\nRoom Number : %d\n", s[i].roomNumber);

        if(strcmp(s[i].isBooked, "Booked") == 0)
        {
            printf("Room Status : Booked\n");
        }
        else
        {
            printf("Room Status : Available\n");
        }
    }
    else
    {
        printf("Room does not exist!\n");
    }
}

// ================================================================
