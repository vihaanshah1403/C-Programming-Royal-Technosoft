#include <stdio.h>

#define SIZE 3

int main() 
{
    float rollno[SIZE];
    int i;

    for(i = 0; i < SIZE; i++) 
    {
        printf("\nEnter the value of rollno[%d]: ", i);
        scanf("%f", &rollno[i]);
    }

    printf("\nThe array values are:\n");

    for(i = 0; i < SIZE; i++) 
    {
        printf("\nrollno[%d] = %f", i, rollno[i]);
    }

    return 0;
}