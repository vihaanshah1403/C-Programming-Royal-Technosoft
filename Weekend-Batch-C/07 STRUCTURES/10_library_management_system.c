#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
//=================================================
#define SIZE 5
//=================================================
struct Book {
    int id;
    char title[50];
    char author[50];
    int quantity;
    float price;
    int active;  // 1 = active (available), 0 = logically deleted
};
//=================================================
struct Book b[SIZE];
//=================================================
int index = 0 , id = 1;// GLOBALLY DEFINED
//=================================================
void main()
{
    int choice;
    do
    {
        printf("Choose any of the following options : \n");
        printf("1 - Add Book\n");
        printf("2 - Display All Books (with Sorting)\n");
        printf("3 - Search Book\n");
        printf("4 - Issue Book\n");
        printf("5 - Return Book\n");
        printf("6 - Delete Book\n");
        printf("7 - Book Quantity-Wise Sorting\n");
        printf("8 - Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1 : addBook();
                     break;

            case 2 : displayBook();
                     break;

            case 3 : searchBook();
                     break;

            case 4 : issueBook();
                     break;

            case 5 : returnBook();
                     break;

            case 6 : deleteBookByID();
                     break;

            case 7 : bookQuantityWiseSorting();
                     break;

            case 8 : printf("Exiting Library Application!!\n");
                     Sleep(1000);
                     exit(1);
                     break;

            default : printf("Entered Choice is invalid!! Please try again!!\n");
        }
    }while(choice != 8);
}