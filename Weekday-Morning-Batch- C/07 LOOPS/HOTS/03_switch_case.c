#include <stdio.h>
#include <stdlib.h>
void main()
{
    int i, n, sumOdd = 0, sumEven = 0;
    int loop_choice;
    printf("Choose any one from below (1-3) : \n");
    printf("1 - For loop\n");
    printf("2 - While loop\n");
    printf("3 - Do-While loop\n");
    scanf("%d", &loop_choice);

    switch (loop_choice)
    {

    case 1:
        printf("Enter the number till which sum is to be printed : \n");
        scanf("%d", &n);
        for (i = 1; i <= n; i++)
        {
            if (i % 2 == 0)
            {
                sumEven = sumEven + i;
            }
            else
            {
                sumOdd = sumOdd + i;
            }
        }
        break;

    case 2:
        printf("Enter the number till which sum is to be printed : \n");
        scanf("%d", &n);
        i = 1;
        while(i<=n)
        {
            if (i % 2 == 0)
            {
                sumEven = sumEven + i;
            }
            else
            {
                sumOdd = sumOdd + i;
            }
            i++;
        }
        break;

    case 3:
        printf("Enter the number till which sum is to be printed : \n");
        scanf("%d", &n);
        i = 1;
        do
        {
            if (i % 2 == 0)
            {
                sumEven = sumEven + i;
            }
            else
            {
                sumOdd = sumOdd + i;
            }
            i++;
        }while(i<=n);
        break;

    default:
        printf("The entered choice is invalid!!\n");
    }
    printf("The sum of the odd numbers is %d.\n", sumOdd);
    printf("The sum of the even numbers is %d.\n", sumEven);
}