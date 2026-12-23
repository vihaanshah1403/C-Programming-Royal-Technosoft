#include <stdio.h>
void main()
{
    char source[25], destination[25];
    int i=0, n;
    printf("Enter the source of the String : ");
    gets(source);
    printf("Enter the destination of the String : ");
    gets(destination);
    printf("Enter the number of letters to be copied : ");
    scanf("%d", &n);

    while(i < n)
    {
        destination[i] = source[i];
        i++;
    }

    destination[i] = '\0';

    printf("The source of the string : %s\n", source);
    printf("The destination of the string : %s\n", destination);
}