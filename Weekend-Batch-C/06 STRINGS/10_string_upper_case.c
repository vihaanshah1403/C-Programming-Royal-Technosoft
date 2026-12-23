// UPPER CASING STRING WITHOUT USING BUILT-IN FUNCTION...
#include <stdio.h>
void main()
{
    char name1[50];
    int i;

    printf("Enter Name 1 : ");
    gets(name1); 

    /*
        lowercase :  a-97 to z-122
        uppercase :  A-65 to Z-90
    */

    for(i = 0; name1[i] != '\0'; i++)
    {
        if(name1[i] >= 97 && name1[i] <= 122)
        {
            //  A        A + 32 = a 
            name1[i] = name1[i] - 32;
        }
    }
    printf("Name 1 : %s", name1);
}