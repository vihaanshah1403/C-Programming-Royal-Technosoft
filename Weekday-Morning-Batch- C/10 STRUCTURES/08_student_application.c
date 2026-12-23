
/*
        Author : Vihaan Shah
        Objective : To create a Hotel Room Management System using structures.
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
    int isBooked;  // 0 = Available, 1 = Booked
} h[SIZE];

int count = 0;

void create();
void display();
int search(int roomNumber);
void delete(int roomNumber);
void update(int roomNumber);
void findStatusOfRoom(int roomNumber);

int main()
{
    int choice, roomNumber, index;

    while(1)
    {
        printf("\n========== HOTEL ROOM MANAGEMENT ==========\n");
        printf("1 - Create Room Details\n");
        printf("2 - Display All Rooms\n");
        printf("3 - Search Room\n");
        printf("4 - Delete Room\n");
        printf("5 - Update Room Details\n");
        printf("6 - Find Status of Room\n");
        printf("7 - Exit\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                printf("Enter room number to be searched : ");
                scanf("%d", &roomNumber);

                index = search(roomNumber);

                if(index == -1)
                {
                    printf("Room does not exist.\n");
                }
                else
                {
                    printf("Room found at index %d.\n", index);
                }
                break;

            case 4:
                display();
                printf("Enter room number to be deleted : ");
                scanf("%d", &roomNumber);
                delete(roomNumber);
                display();
                break;

            case 5:
                printf("Enter room number to be updated : ");
                scanf("%d", &roomNumber);
                update(roomNumber);
                break;

            case 6:
                printf("Enter room number : ");
                scanf("%d", &roomNumber);
                findStatusOfRoom(roomNumber);
                break;

            case 7:
                exit(0);
                break;

            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
    }

    return 0;
}

//==============================================================

void create()
{
    int i;

    if(count == SIZE)
    {
        printf("Hotel room storage is full!\n");
        return;
    }

    printf("Enter room number : ");
    scanf("%d", &h[count].roomNumber);

    if(search(h[count].roomNumber) != -1)
    {
        printf("Room number already exists!\n");
        return;
    }

    printf("Enter room type : ");
    scanf("%29s", h[count].roomType);

    printf("Enter price per night : ");
    scanf("%f", &h[count].pricePerNight);

    printf("Enter booking status (0 - Available, 1 - Booked) : ");
    scanf("%d", &h[count].isBooked);

    if(h[count].isBooked != 0 && h[count].isBooked != 1)
    {
        printf("Invalid booking status!\n");
        return;
    }

    count++;

    printf("Room details added successfully!\n");
}

//==============================================================

void display()
{
    int i;

    if(count == 0)
    {
        printf("No room records available.\n");
        return;
    }

    printf("\n%-12s %-15s %15s %15s\n",
           "Room Number", "Room Type", "Price/Night", "Status");

    printf("============================================================\n");

    for(i = 0; i < count; i++)
    {
        printf("%-12d %-15s %15.2f %15s\n",
               h[i].roomNumber,
               h[i].roomType,
               h[i].pricePerNight,
               h[i].isBooked == 1 ? "Booked" : "Available");
    }
}

//==============================================================

int search(int roomNumber)
{
    int i;

    for(i = 0; i < count; i++)
    {
        if(h[i].roomNumber == roomNumber)
        {
            return i;
        }
    }

    return -1;
}

//==============================================================

void delete(int roomNumber)
{
    int i, j;

    i = search(roomNumber);

    if(i >= 0)
    {
        for(j = i; j < count - 1; j++)
        {
            h[j] = h[j + 1];
        }

        count--;

        printf("Room deleted successfully!\n");
    }
    else
    {
        printf("Room does not exist.\n");
    }
}

//==============================================================

void update(int roomNumber)
{
    int i, choice;

    i = search(roomNumber);

    if(i >= 0)
    {
        printf("\nChoose what you want to update:\n");
        printf("1 - Room Type\n");
        printf("2 - Price Per Night\n");
        printf("3 - Booking Status\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter new room type : ");
                scanf("%29s", h[i].roomType);
                break;

            case 2:
                printf("Enter new price per night : ");
                scanf("%f", &h[i].pricePerNight);
                break;

            case 3:
                printf("Enter new booking status (0 - Available, 1 - Booked) : ");
                scanf("%d", &h[i].isBooked);

                if(h[i].isBooked != 0 && h[i].isBooked != 1)
                {
                    printf("Invalid booking status!\n");
                    return;
                }
                break;

            default:
                printf("Invalid update choice!\n");
                return;
        }

        printf("Room details updated successfully!\n");
        display();
    }
    else
    {
        printf("Room does not exist.\n");
    }
}

//==============================================================

void findStatusOfRoom(int roomNumber)
{
    int i;

    i = search(roomNumber);

    if(i >= 0)
    {
        if(h[i].isBooked == 1)
        {
            printf("Room %d is BOOKED.\n", roomNumber);
        }
        else
        {
            printf("Room %d is AVAILABLE.\n", roomNumber);
        }
    }
    else
    {
        printf("Room does not exist.\n");
    }
}
