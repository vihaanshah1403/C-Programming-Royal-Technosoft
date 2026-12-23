#include <stdio.h>
#define SIZE 10
void main()
{
    int a[SIZE], choice, i, key_int, success = -1; // -1 means no value found
    char b[SIZE], key_char;

    printf("Enter the type of array you want to create : \n");
    printf("1 - for integer array\n");
    printf("2 - for character array\n");
    printf("Enter your choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:

        for (i = 0; i < SIZE; i++)
        {
            printf("Enter A[%d] : ", i);
            scanf("%d", &a[i]);
        }

        printf("Enter the key to search : ");
        scanf("%d", &key_int);

        for (i = 0; i < SIZE; i++)
        {
            if (a[i] == key_int)
            {
                success = i;
                break;
            }
        }
        if (success >= 0)
        {
            printf("%d key is found at %d place\n", key_int, success);
        }
        else
        {
            printf("%d key is not found\n", key_int);
        }
        break;
        
        case 2:
        
        for (i = 0; i < SIZE; i++)
        {
            printf("Enter B[%d] : ", i);
            scanf(" %c", &b[i]);
        }

        printf("Enter the key to search : ");
        scanf(" %c", &key_char);
        
        for (i = 0; i < SIZE; i++)
        {
            if (b[i] == key_char)
            {
                success = i;
                break;
            }
        }
        if (success >= 0)
        {
            printf("%c key is found at %d place\n", key_char, success);
        }
        else
        {
            printf("%c key is not found\n", key_char);
        }
        break;
        
        default:
        printf("Entered choice is invalid\n");
        break;
    }
}
