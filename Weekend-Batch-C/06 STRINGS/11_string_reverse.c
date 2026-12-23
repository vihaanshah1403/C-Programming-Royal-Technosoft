// REVERSING STRING WITHOUT USING BUILT-IN FUNCTION...
#include <stdio.h>
void main()
{
    char name1[50], reverse[50];
    int i, j, k;

    printf("Enter Name 1 : ");
    gets(name1); 

    j=0;

    for(i=0; name1[i]!='\0'; i++)
    {
        j++;
    }

    j = j - 1;
    k = 0;

    for(i=0; name1[i]!='\0'; i++)
    {
        reverse[k] = name1[j];
        k++;
        j--;
    }

    reverse[k] = '\0';

    printf("Entered String : %s\n", name1);
    printf("Reversed String : %s\n", reverse);
}