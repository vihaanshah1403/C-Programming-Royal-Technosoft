#include <stdio.h>
void main()
{
    FILE *fp1 , *fp2;
    int num , i;
    fp1 = fopen("odd.txt" , "w");
    fp2 = fopen("even.txt" , "w");

    for(i=1; i<=10; i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d", &num);

        if(num%2 == 0)
        {
            putw(num , fp2);
        }
        else
        {
            putw(num , fp1);
        } // end of else
    } // end of for

    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("odd.txt" , "r");
    fp2 = fopen("even.txt", "r");

    printf("The set of odd numbers : \n");
    while((num = getw(fp1)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp1);
    printf("\n");

    printf("The set of even numbers : \n");
    while((num = getw(fp2)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp2);
}