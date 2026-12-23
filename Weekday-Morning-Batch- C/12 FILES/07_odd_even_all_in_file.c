#include <stdio.h>
void main()
{
    FILE *fp1 , *fp2 , *fp3;
    int num , i;
    fp1 = fopen("numbers.txt" , "w");
    fp2 = fopen("odd.txt" , "w");
    fp3 = fopen("even.txt" , "w");
    
    for(i=1; i<=10; i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d", &num);
        putw(num , fp1);
    } // end of for
    fclose(fp1);
    fp1 = fopen("numbers.txt" , "r");

    while((num = getw(fp1)) != EOF)
    {
        if(num%2 == 0)
        {
            putw(num , fp2);
        }
        else
        {
            putw(num , fp3);
        } // end of else
    }
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    fp2 = fopen("odd.txt" , "r");
    fp3 = fopen("even.txt", "r");

    printf("The set of even numbers : \n");
    while((num = getw(fp2)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp2);
    
    printf("\n");

    printf("The set of odd numbers : \n");
    while((num = getw(fp3)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp3);

    printf("\n");

    printf("The set of all numbers : \n");
    fp1 = fopen("numbers.txt" , "r");
    while((num = getw(fp1)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp1);
}