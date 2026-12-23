#include <stdio.h>
#include <string.h>
void main()
{
    char name1[50], name2[50];
    printf("Enter Name 1 : ");
    fflush(stdin);
    gets(name1);

    printf("Enter Name 2 : ");
    fflush(stdin);
    gets(name2);

    if(strcmp(name1, name2) == 0) // STRING COMPARISON (strcmp) : USED TO COMPARE BOTH THE STRINGS
    {
        printf("Both the strings are same!\n");
    }
    else
    {
        printf("Both the strings are different!\n");
    }
}
/*

Return values of strcmp()
=========================
Return value	                    Meaning
------------                ----------------------        
0	                        Both strings are equal
Negative value	            First string is smaller
Positive value          	First string is greater


*/