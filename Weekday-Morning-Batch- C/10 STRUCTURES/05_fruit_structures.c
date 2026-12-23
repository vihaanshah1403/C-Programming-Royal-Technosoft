
#include <stdio.h>

struct fruit
{
    int fruit_id;
    char fruit_name[30];
    int fruit_price;
    int fruit_weight;
}s[5];

void scanFruitDetails();
void displayFruitDetails();
int search(int id);
void display(int index);

int main()
{
    int choice, index, id;

    while(1)
    {
        printf("\n1 - Scanning Fruit details\n");
        printf("2 - Displaying Fruit details\n");
        printf("3 - Searching Fruit details\n");
        printf("4 - Exit\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                scanFruitDetails();
                break;

            case 2:
                displayFruitDetails();
                break;

            case 3:
                printf("Enter Fruit ID to search : ");
                scanf("%d", &id);

                index = search(id);

                if(index != -1)
                {
                    display(index);
                }
                else
                {
                    printf("Fruit ID not found.\n");
                }
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}

int search(int id)
{
    int i;

    for(i = 0; i < 5; i++)
    {
        if(s[i].fruit_id == id)
        {
            return i;
        }
    }

    return -1;
}

void display(int index)
{
    printf("Fruit ID\tFruit Name\tFruit Price\tFruit Weight\n");
    printf("%d\t\t%s\t\t%d\t\t%d\n",
           s[index].fruit_id,
           s[index].fruit_name,
           s[index].fruit_price,
           s[index].fruit_weight);
}

void scanFruitDetails()
{
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter Fruit ID : ");
        scanf("%d", &s[i].fruit_id);

        printf("Enter Fruit Name : ");
        scanf("%29s", s[i].fruit_name);

        printf("Enter Fruit Price : ");
        scanf("%d", &s[i].fruit_price);

        printf("Enter Fruit Weight : ");
        scanf("%d", &s[i].fruit_weight);
    }
}

void displayFruitDetails()
{
    int i;

    printf("\nDisplaying Fruit Details : \n");
    printf("-------------------------------------------------\n");
    printf("Fruit ID\tFruit Name\tFruit Price\tFruit Weight\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t\t%s\t\t%d\t\t%d\n",
               s[i].fruit_id,
               s[i].fruit_name,
               s[i].fruit_price,
               s[i].fruit_weight);
    }
}
