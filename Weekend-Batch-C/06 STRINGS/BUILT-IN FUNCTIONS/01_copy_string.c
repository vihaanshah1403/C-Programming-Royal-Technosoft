#include <stdio.h>
#include <string.h>
void main()
{
    char name1[50], name2[50];
    printf("Enter Name 1 : ");
    // fflush(stdin);
    gets(name1);

    strcpy(name2, name1); // STRING COPY(strcpy) : BUILT IN FUNCTION USED TO COPY STRINGS ==> strcpy(Destination, Argument)

    printf("Name 1 : %s\n", name1);
    printf("Name 2 : %s\n", name2);
}