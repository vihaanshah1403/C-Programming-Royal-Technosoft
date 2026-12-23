#include <stdio.h>
void main()
{
    char a[30], consonant[30], vowel[30];
    int i, j, k, vowel_count = 0, consonant_count = 0;

    printf("Enter String : ");
    fflush(stdin);
    gets(a);

    j=0;
    k=0;
    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u' || a[i] == 'A' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' || a[i] == 'U')
        {
            vowel[j] = a[i];
            vowel_count++;
            j++;
        }
        else if(a[i] == ' ')
        {}
        else
        {
            consonant[k] = a[i];
            consonant_count++;
            k++;
        }
    }

    vowel[j] = '\0';
    consonant[k] = '\0';

    printf("The total number of vowels in the string are %d.\n", vowel_count);
    printf("The vowels in the string are : %s\n", vowel); 

    printf("The total number of consonants in the string are %d.\n", consonant_count);
    printf("The consonants in the string are : %s\n", consonant);
}