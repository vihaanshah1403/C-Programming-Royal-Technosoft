#include <stdio.h>
#include <string.h>
void main()
{
    char name1[50], name2[50], full_name[50];
    printf("Enter First Name : ");
    // fflush(stdin);
    gets(name1);
    printf("Enter Last Name : ");
    // fflush(stdin);
    gets(name2);

    strcpy(full_name, name1);

    strcat(full_name, " "); // STRING CONCAT (strcat) : BUILT-IN FUNCTION USED TO MERGE TWO STRINGS BY CONCATENATION ==> strcat(Destination, Argument)

    strcat(full_name, name2);

    printf("First Name  : %s\n", name1);
    printf("Last Name  : %s\n", name2);
    printf("Full Name : %s", full_name);
}