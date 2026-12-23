#include <stdio.h>
#include <string.h>
void main()
{
    char source[25], destination[25];
    printf("Enter the source of the String : ");
    gets(source);
    printf("Enter the destination of the String : ");
    gets(destination);

    strncpy(destination, source, 3);

    destination[3] = '\0';

    printf("The source of the string : %s\n", source);
    printf("The destination of the string : %s\n", destination);
}