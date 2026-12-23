/*
            Author : Vihaan Shah
            DOC : 19/11/26
            Objective : To create a student application using structures.
*/
#include <stdio.h>
#include <stdlib.h>
#define SIZE 2

struct Player
{
    int player_id;
    char name[30];
    int t20_runs, test_runs;
    float average;
    int delete; // delete = 1 --> DATA EXISTS   delete = -1 --> DATA DELETED
}s[SIZE];

void createPlayerDetails();
void displayPlayerDetails();
void displayParticular(int id);
int search(int id);
void calculateAverage(int i);
void deletePlayerDetails(int id);
void updatePlayerDetails(int id);

void main()
{
    int choice, id, index;
    while(1)
    {
        printf("Enter any choice from below : \n");
        printf("1 - Create Player Details\n");
        printf("2 - Display Player Details\n");
        printf("3 - Display Particular Player's Details\n");
        printf("4 - Search Player\n");
        printf("5 - Delete Player's Details\n");
        printf("6 - Update Player's Details\n");
        printf("7 - Exit\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 : 
                createPlayerDetails();
                break;

            case 2 : 
                displayPlayerDetails();
                break;

            case 3 : 
                printf("Enter the id to be displayed : ");
                scanf("%d", &id);
                displayParticular(id);
                break;

            case 4 : 
                printf("Enter the id to be searched : ");;
                scanf("%d", &id);
                index = search(id);
                if(index == -1)
                {
                    printf("The id does not exist!!\n");
                }
                else
                {
                    printf("Data found at %d index.\n", index);
                }
                break;

            case 5 : 
                displayPlayerDetails();
                printf("Enter the id to be deleted : ");
                scanf("%d", &id);
                deletePlayerDetails(id);
                displayPlayerDetails(id);
                break;

            case 6 : 
                printf("Enter the id to be updated : \n");
                scanf("%d", &id);
                updatePlayerDetails(id);
                break;

            case 7 : 
                exit(0);
                break;

            default : 
                printf("The choden option is invalid!! Please try again.");
                break;
        } // END OF SWITCH
    } // END OF WHILE
} // END OF MAIN

//===================================================================

void createPlayerDetails()
{
    int i;
    for(i=0; i<SIZE; i++)
    {
        printf("Enter Player's ID : ");
        scanf("%d", &s[i].player_id);
        printf("Enter Player's name : ");
        scanf("%s", s[i].name);
        printf("Enter Player's T20 Runs : ");
        scanf("%d", &s[i].t20_runs);
        printf("Enter Player's Test Runs : ");
        scanf("%d", &s[i].test_runs);
        s[i].delete = 1;
        calculateAverage(i);
    } // END OF FOR
} // END OF createPlayerDetails

//===================================================================

void calculateAverage(int i)
{
    s[i].average = (s[i].t20_runs + s[i].test_runs) / 2;
}

//===================================================================

void displayPlayerDetails()
{
    int i;
    printf("%-12s %-15s %12s %10s %10s\n", "Player_id", "Name", "T20 Runs", "Test Runs", "Average");
    printf("===================================================================\n");
    for(i=0; i<SIZE; i++)
    {
        if(s[i].delete == 1)
        {
            printf("%-12d %-15s %12d %10d %10.2f\n", s[i].player_id,s[i].name,s[i].t20_runs,s[i].test_runs,s[i].average);
        } // END OF IF
    } // END OF FOR
} // END OF displayPlayerDetails()

//======================================================================================

void displayParticular(int id)
{
    int i;
    i = search(id);

    if(i>=0 && s[i].delete == 1)
    {
        printf("%-12s %-15s %12s %10s %10s\n", "Player_id", "Name", "T20 Runs", "Test Runs", "Average");
        printf("===================================================================\n");
        printf("%-12d %-15s %12d %10d %10.2f\n", s[i].player_id,s[i].name,s[i].t20_runs,s[i].test_runs,s[i].average);        
    } // END OF IF
    else
    {
        printf("Player data does not exist.\n");
    } // END OF ELSE
} // END OF displayParticular(int id)

//======================================================================================

int search(int id)
{
    int i;
    for(i=0; i<SIZE; i++)
    {
        if(s[i].player_id == id && s[i].delete == 1)
        {
            return i;
        } // END OF IF
    } // END OF FOR
    return -1;
} // END OF search(int id)

//======================================================================================

void deletePlayerDetails(int id)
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
    } // END OF ELSE
} // END OF DELETE

//======================================================================================

void updatePlayerDetails(int id)
{
    int i, choice;
    i = search(id);

    if(i>=0)
    {
        printf("Choose any one of the options from below which you want to change : \n");
        printf("1 - Name\n");
        printf("2 - T20 Runs\n");
        printf("3 - Test Runs\n");
        printf("4 - Both T20 and Test Runs\n");
        printf("Choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1 :
                displayParticular(id);
                printf("Enter new Name : ");
                scanf("%s", s[i].name);
                displayParticular(id);
                break;

            case 2 :
                displayParticular(id);
                printf("Enter new T20 Runs : ");
                scanf("%d", &s[i].t20_runs);
                calculateAverage(i);
                displayParticular(id);
                break;

            case 3 :
                displayParticular(id);
                printf("Enter new Test Runs : ");
                scanf("%d", &s[i].test_runs);
                calculateAverage(i);
                displayParticular(id);
                break;

            case 4 : 
                displayParticular(id);
                printf("Enter new T20 Runs : ");
                scanf("%d", &s[i].t20_runs);
                printf("Enter new Test Runs : ");
                scanf("%d", &s[i].test_runs);
                calculateAverage(i);
                displayParticular(id);
                break;
        
            default :
                printf("The entered choice is invalid!! Please try again.\n");
                break;
        } // END OF SWITCH
    } // END OF IF
    else
    {
        printf("The data is not found!!\n");
    } // END OF ELSE
} // END OF updatePlayerDetails(int id)