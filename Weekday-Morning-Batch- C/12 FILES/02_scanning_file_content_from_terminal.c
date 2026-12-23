#include <stdio.h>
void main()
{
    char name[30];
     char ch;

    FILE *fp;

    fp = fopen("India.txt" , "w");
    while((ch = getchar()) != '\n')
    {
        putc(ch , fp);
    }
    fclose(fp);

    fp = fopen("India.txt" , "r");
    printf("The content of India.txt File is : ");
    while((ch = getc(fp)) != EOF)
    {
        printf("%c", ch);
    }
    fclose(fp);
}