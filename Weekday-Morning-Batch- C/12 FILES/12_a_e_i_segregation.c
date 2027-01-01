#include <stdio.h>
void main()
{
    FILE *fp1 , *fp2;
    char word[100];
    char ch;
    int i = 0;

    fp1 = fopen("aei.txt", "w");
    fp2 = fopen("others.txt", "w");

    printf("Enter a paragraph (words separated by space , press Enter to finish) : \n");
    while(scanf("%99s" , word) == 1)
    {
        if(word[0] == 'a' || word[0] == 'A' || word[0] == 'e' || word[0] == 'E' || word[0] == 'i' || word[0] == 'I')
        {
            fputs(word , fp1);
            fputc(' ' , fp1); // IT IS USEFUL TO ADD A SPACE AFTER EACH WORD TO SEPARATE THEM IN THE FILE
        }
        else 
        {
            fputs(word , fp2);
            fputc(' ' , fp2);
        }
    }
    
    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("aei.txt", "r");
    fp2 = fopen("others.txt", "r");

    printf("\nWords starting with a, e, or i:\n");
    while ((ch = getc(fp1)) != EOF)
    {
        printf("%c", ch);
    }
    fclose(fp1);

    printf("\n\nOther words:\n");
    while ((ch = getc(fp2)) != EOF)
    {
        printf("%c", ch);
    }
    fclose(fp2);

    printf("\n");
}