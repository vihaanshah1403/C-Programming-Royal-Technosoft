#include <stdio.h>
void main()
{
    FILE *fp;
    char ch;
    char fileName[30];
    printf("Enter the name of the file to be created : ");
    gets(fileName);
    fp = fopen(fileName , "w");
    
    while((ch = getchar()) != '\n')
    {
        putc(ch , fp);
    }
    fclose(fp);

    fp = fopen(fileName , "r");
    while((ch = getc(fp)) != EOF)
    {
        printf("%c", ch);
    }
    fclose(fp);
}