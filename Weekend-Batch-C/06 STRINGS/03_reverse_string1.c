#include <stdio.h>
#include <string.h>
void main()
{
    int len, i;
    char a[30];
    char b[30];
    printf("Enter A : ");
    gets(a);
    printf("A : %s\n", &a);
    len = strlen(a);

    for(i=0; i<len; i++)
    {
        b[i] = a[len - i - 1];
    }
    printf("The reversed string is %s.\n", b);

}