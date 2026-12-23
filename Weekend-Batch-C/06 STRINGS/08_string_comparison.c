// COMPARING STRING WITHOUT USING BUILT-IN FUNCTION...
#include <stdio.h>
void main()
{
    char name1[50], name2[50];
    int i, flag = 1;

    printf("Enter First Name : ");
    fflush(stdin);
    gets(name1);

    printf("Enter Last Name : ");
    fflush(stdin);
    gets(name2);

    for(i = 0; name1[i] != '\0'; i++)
    {
        if(name2[i] != name1[i])
        {
            flag = 0;
            break;
        }
    }
    if(flag == 1)
    {
        printf("Both the strings are same!!\n");
    }
    else
    {
        printf("Both the strings are different!!\n");
    }
}