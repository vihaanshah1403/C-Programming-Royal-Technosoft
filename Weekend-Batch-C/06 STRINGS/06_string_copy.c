// COPYING STRING WITHOUT USING BUILT-IN FUNCTION...
#include <stdio.h>
void main()
{
    char name1[50], name2[50], i;

    printf("Enter Name 1 : ");
    fflush(stdin);
    gets(name1);

    for(i = 0; name1[i] != '\0'; i++)
    {
        name2[i] = name1[i];
    }

    name2[i] = '\0';

    printf("Name 2 : %s", name2);
}