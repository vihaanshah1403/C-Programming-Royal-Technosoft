#include <stdio.h>
#include <string.h>
void main()
{
    char s1[20] , s2[20];
    int n;
    printf("Enter the first string : ");
    gets(s1);
    printf("Enter the second string : ");
    gets(s2);
    printf("Enter the number of characters to be concatenated : ");
    scanf("%d", &n);
    strncat(s1,s2,n);
    printf("Concatenated String s1 : %s", s1);
}

