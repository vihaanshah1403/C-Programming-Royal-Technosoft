#include <stdio.h>
#include <stdlib.h>
struct place
{
    int place_id;
    char name[30];
    char city[30];
}p1, p2, p3, p4, p5;

void scanPlaces();
void displayPlaces();

void main()
{
    int choice;
    while(1)
    {
        printf("Choolse any of the options from below : \n");
        printf("1 - Scanning Place\n");
        printf("2 - Displaying Place\n");
        printf("3 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 :
               scanPlaces() ;
               break;

            case 2 : 
                displayPlaces();
                break;

            case 3 :
                exit(0);
        }
    }
}

void scanPlaces()
{
    printf("Enter the Place ID : ");
    scanf("%d", &p1.place_id);
    printf("Enter your name : ");
    scanf("%s", &p1.name);
    printf("Enter the name of the city : ");
    scanf("%s", &p1.city);

    printf("Enter the Place ID : ");
    scanf("%d", &p2.place_id);
    printf("Enter your name : ");
    scanf("%s", &p2.name);
    printf("Enter the name of the city : ");
    scanf("%s", &p2.city);

    printf("Enter the Place ID : ");
    scanf("%d", &p3.place_id);
    printf("Enter your name : ");
    scanf("%s", &p3.name);
    printf("Enter the name of the city : ");
    scanf("%s", &p3.city);

    printf("Enter the Place ID : ");
    scanf("%d", &p4.place_id);
    printf("Enter your name : ");
    scanf("%s", &p4.name);
    printf("Enter the name of the city : ");
    scanf("%s", &p4.city);

    printf("Enter the Place ID : ");
    scanf("%d", &p5.place_id);
    printf("Enter your name : ");
    scanf("%s", &p5.name);
    printf("Enter the name of the city : ");
    scanf("%s", &p5.city);
}

void displayPlaces()
{
    printf("ID\tName\tPlace\n");
    printf("%d\t%s\t%s\n", p1.place_id, p1.name, p1.city);
    printf("%d\t%s\t%s\n", p2.place_id, p2.name, p2.city);
    printf("%d\t%s\t%s\n", p3.place_id, p3.name, p3.city);
    printf("%d\t%s\t%s\n", p4.place_id, p4.name, p4.city);
    printf("%d\t%s\t%s\n", p5.place_id, p5.name, p5.city);
}