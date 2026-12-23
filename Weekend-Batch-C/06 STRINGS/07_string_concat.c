// CONCATING STRING WITHOUT USING BUILT-IN FUNCTION...
#include <stdio.h>
void main()
{
    char name1[50], name2[50], full_name[100];
    int i, j;

    printf("Enter First Name : ");
    fflush(stdin);
    gets(name1);

    printf("Enter Last Name : ");
    fflush(stdin);
    gets(name2);

    j = 0;

    for(i = 0; name1[i] != '\0'; i++)
    {
        full_name[j] = name1[i];
        j++;
    }

    full_name[j] = ' ';
    j++;

    for(i = 0; name2[i] != '\0'; i++)
    {
        full_name[j] = name2[i];
        j++;
    }

    full_name[j] = '\0';

    printf("First Name : %s\n", name1);
    printf("Last Name : %s\n", name2);
    printf("Full Name : %s\n", full_name);
}