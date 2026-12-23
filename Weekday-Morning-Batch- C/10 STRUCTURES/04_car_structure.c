#include <stdio.h>
#include <stdlib.h>
struct Car
{
    int car_id;
    char car_name[30];
    char car_model[30];
    int car_price;
}c[10];

void scanCarDetails();
void displayCarDetails();

void main()
{
    int choice;
    while (1)
    {
        printf("Choose any of the following options : \n");
        printf("1 - Scanning Car details\n");
        printf("2 - Displaying Car details\n");
        printf("3 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            scanCarDetails();
            break;

        case 2:
            displayCarDetails();
            break;

        case 3:
            exit(0);
        }
    }
}

void scanCarDetails()
{
    int i;
    for(i=0; i<10; i++)
    {
        printf("Enter Car ID : ");
        scanf("%d", &c[i].car_id);
        printf("Enter Car Name : ");
        scanf("%s", &c[i].car_name);
        printf("Enter Car Model : ");
        scanf("%s", &c[i].car_model);
        printf("Enter Car price : ");
        scanf("%d", &c[i].car_price);
    }
}

void displayCarDetails()
{
    int i;
    printf("ID\tName\tModel\tPrice\n");
    printf("============================================\n");
    for(i=0; i<10; i++)
    {
        printf("%d\t%s\t%s\t%d\n", c[i].car_id, c[i].car_name, c[i].car_model, c[i].car_price);
    }
}