#include <stdio.h>
void main()
{
    FILE *fp1 , *fp2;
    int num , i;
    
    fp1 = fopen("Divisible_by_5.txt" , "w");
    fp2 = fopen("Divisible_by_3.txt" , "w");
    
    for(i=1; i<=20; i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d", &num);
        if(num%5 == 0)
        {
            putw(num , fp1);
        }
        if(num%3 == 0)
        {
            putw(num , fp2);
        }
    }
    fclose(fp1);
    fclose(fp2);
    
    fp1 = fopen("Divisible_by_5.txt" , "r");
    fp2 = fopen("Divisible_by_3.txt" , "r");

    printf("The numbers divisible by 5 are : \n");
    while((num = getw(fp1)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp1);

    printf("\n");
    
    printf("The numbers divisible by 3 are : \n");
    while((num = getw(fp2)) != EOF)
    {
        printf("%d ", num);
    }
    fclose(fp2);
}