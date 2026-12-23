#include <stdio.h>
#include <string.h>
void main()
{
    char name1[50], name2[50], name3[50];

    printf("Enter Name 1 : ");
    fflush(stdin);
    gets(name1);

    printf("Enter Name 2 : ");
    fflush(stdin);
    gets(name2);

    printf("Enter Name 3 : ");
    fflush(stdin);
    gets(name3);

    printf("Upper Case of Name 1 : %s\n", strupr(name1));
    printf("Lower Case of Name 2 : %s\n", strlwr(name2));
    printf("Reverse of Name 3 : %s\n", strrev(name3));
}

/*
strupr : CONVERTS THE FULL STRING TO THE UPPER CASE
strlwr : CONVERTS THE FULL STRING TO THE LOWER CASE
strrev : REVERSES THE STRING CHARACTER BY CHARACTER
*/