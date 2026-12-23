#include <stdio.h>
void main()
{
    int n, k=1;
    printf("Enter the number of rows to be printed : \n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i;)
        {
            if (k%2 == 1)
            {
                printf("%d ", k);
                j++; // NEEDED HERE OR ELSE THE VALUE WILL INCREASE IRRESPECTIVE OF THE IF STATEMENT
            }
            k++;
            /*
            k++;
            k++; THIS IS NOT DYNAMIC AND CHANGES IF VALUE OF K CHANGES
            */
        }
        printf("\n");
    }
    
}