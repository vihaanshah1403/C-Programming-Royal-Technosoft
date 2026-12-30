#include <stdio.h>
void main()
{
    FILE *fp1 , *fp2 , *fp3;
    int n;
    int i , count = 0;

    fp1 = fopen("numbers.txt" , "w");
    for(i=1; i<=10; i++)
    {
        printf("Enter number %d : ", i);
        scanf("%d", &n);
        putw(n, fp1);
    }
    fclose(fp1);

    fp1 = fopen("numbers.txt" , "r");
    fp2 = fopen("squares_of_prime.txt" , "w");
    fp3 = fopen("cubes_of_non_prime.txt" , "w");

    while ((n = getw(fp1)) != EOF)
    {
        count = 0;
        for(i=1; i<=n; i++)
        {
            if(n%i == 0)
            {
                count++;
            }
        }

        if(count == 2) // PRIME NUMBER
        {
            putw(n*n, fp2); // SQUARE OF PRIME NUMBERS
        }
        else // NON-PRIME NUMBER
        {
            putw(n*n*n, fp3); // CUBE OF NON-PRIME NUMBERS
        }
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    fp2 = fopen("squares_of_prime.txt" , "r");
    printf("Squares of prime numbers : \n");
    while((n = getw(fp2)) != EOF)
    {
        printf("%d " , n);
    }
    fclose(fp2);

    fp3 = fopen("cubes_of_non_prime.txt" , "r");
    printf("\nCubes of non-prime numbers : \n");
    while((n = getw(fp3)) != EOF)
    {
        printf("%d " , n);
    }
    fclose(fp3);
}