#include <stdio.h>
void main()
{
    char name[30];
    int j, i, len=0;
    fflush(stdin);

    printf("Enter Name : ");
    scanf("%[^\n]s", &name);
    printf("Name : %s\n", name);

    // LENGTH OF STRING WITHOUT BUILT-IN FUNCTION
    for(i=0; name[i] != '\0'; i++)
    {
        len++;
    }

    // REVERSE OF STRING 
    for(j=(len-1); j>=0; j--)
    {
        printf("%c", name[j]);
    }
}