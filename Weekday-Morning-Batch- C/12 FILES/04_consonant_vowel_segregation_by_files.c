#include <stdio.h>

int main(void)
{
    FILE *fp1, *fp2;
    char ch;

    fp1 = fopen("vow.txt" , "w");
    fp2 = fopen("consonent.txt" , "w");
    
    while((ch = getchar()) != '\n')
    {
        // printf("inside the while : \n")       
        if (ch == 'a' || ch == 'A' ||
            ch == 'e' || ch == 'E' ||
            ch == 'i' || ch == 'I' ||
            ch == 'o' || ch == 'O' ||
            ch == 'u' || ch == 'U')
        {
            // printf("inside if : \n");
            putc(ch , fp1);
        }
        else
        {
            // printf("inside else : \n");
            putc(ch , fp2);
        }
    }
    fclose(fp1);
    fclose(fp2);
    fp1 = fopen("vow.txt", "r");
    fp2 = fopen("consonent.txt", "r");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("Error: could not reopen the files.\n");
        if (fp1 != NULL)
            fclose(fp1);
        if (fp2 != NULL)
            fclose(fp2);
        return 1;
    }

    printf("The vowels in the entered string are : \n");
    while((ch = getc(fp1)) != EOF)
    {
        // printf("inside first while read : \n");
        printf("%c ", ch);
    }
    fclose(fp1);
    
    printf("\n");
    
    printf("The consonents in the entered string are : \n");
    while((ch = getc(fp2)) != EOF)
    {
        // printf("inside second while read : \n");
        printf("%c ", ch);
    }
    fclose(fp2);
    return 0;
}