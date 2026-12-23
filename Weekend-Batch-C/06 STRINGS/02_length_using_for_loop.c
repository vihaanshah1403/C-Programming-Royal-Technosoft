#include <stdio.h>
void main()
{
    char name[15];
    int i, len=0;
    fflush(stdin);
    printf("Enter name : ");
    scanf("%[^\n]s", name);
    
    printf("Name : %s\n", &name);

    for(i=0; name[i] != '\0'; i++)
    {
        len++;
    }
    printf("The length of the entered string is : %d", len);
}