#include <Stdio.h>
void scanAndSumTenNumbers()
{
    int sum = 0;
    int num;
    for(int i = 1; i <= 10; i++)
    {
        printf("Enter the value of %d : ", i);
        scanf("%d", &num);
        sum = sum + num;
    }

    printf("The sum of the 10 numbers = %d", sum);
}

void main()
{
    scanAndSumTenNumbers();
}