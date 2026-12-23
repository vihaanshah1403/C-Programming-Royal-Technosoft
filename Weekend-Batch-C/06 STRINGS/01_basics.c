#include <stdio.h>
#include <string.h>
void main()
{
    char name[15];
    int i, length=0;

    printf("Enter Name : ");
    scanf("%s", &name); // NOTE THAT HERE & IS NOT COMPULSARY IN THE CASE OF STRINGS
    printf("Name : %s\n", name);
    
    length = strlen(name);
    
    printf("The length of the string is %d.\n", length);
    printf("The length of the string is %d.\n", strlen(name)); // ANOTHER METHOD TO GET THE LENGTH OF STRING
    

    // scanf : DOES NOT ACCEPT THE VALUE AFTER SPACE : 
    // TO SOLVE THIS PROBLEM : 2 WAYS : -->

    char name2[15], name3[15];
    fflush(stdin);
    printf("Enter Name 2 : ");
    scanf("%[^\n]s", &name2);
    printf("Name2 : %s\n", name2);
    
    fflush(stdin);
    printf("Enter Name 3 : ");
    gets(name3);
    printf("Name3 : %s", name3);
    
}