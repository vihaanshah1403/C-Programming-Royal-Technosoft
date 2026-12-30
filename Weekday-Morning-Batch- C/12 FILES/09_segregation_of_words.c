// USE CONTROL Z TO TERMINATE THE INPUT IN WINDOWS 
#include <stdio.h>
void main()
{
    FILE *fa , *fp , *fo;
    
    char word[100];
    int ch;

    fa = fopen("a.txt" , "w");
    fp = fopen("p.txt" , "w");
    fo = fopen("other.txt" , "w");

    printf("Enter a paragraph : ");
    while(scanf("%99s" , word) == 1)
    {
        if(word[0] == 'a' || word[0] == 'A')
        {
            fputs(word , fa);
            fputc(' ' , fa); // IT IS USEFUL TO ADD A SPACE AFTER EACH WORD TO SEPARATE THEM IN THE FILE
        }
        else if(word[0] == 'p' || word[0] == 'P')
        {
            fputs(word , fp);
            fputc(' ' , fp);
        }
        else
        {
            fputs(word , fo);
            fputc(' ' , fo);
        }
    }

    fclose(fa);
    fclose(fp);
    fclose(fo);

    fa = fopen("a.txt" , "r");
    fp = fopen("p.txt" , "r");
    fo = fopen("other.txt" , "r");

    printf("Words starting with 'a' or 'A' : \n");
    while((ch = fgetc(fa)) != EOF)
    {
        printf("%c" , ch);
    }

    printf("\nWords starting with 'p' or 'P' : \n");
    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c" , ch);
    }

    printf("\nWords starting with other letters : \n");
    while((ch = fgetc(fo)) != EOF)
    {
        printf("%c" , ch);
    }

    fclose(fa);
    fclose(fp);
    fclose(fo);
}