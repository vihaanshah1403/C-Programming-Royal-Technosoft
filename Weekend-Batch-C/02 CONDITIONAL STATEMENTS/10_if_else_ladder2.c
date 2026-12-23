#include <stdio.h>

int main(){
    float maths, physics, chemistry, total, average;
    printf("Enter Maths marks : \n");
    scanf("%f", &maths);
    printf("Enter Physics marks : \n");
    scanf("%f", &physics);
    printf("Enter Chemistry marks : \n");
    scanf("%f", &chemistry);

    total = maths + physics + chemistry;
    average = total / 3;

    printf("The total marks obtained out of 300 is : %.2f\n", total);
    printf("The average marks obtained is : %.2f\n", average);

    if(average >= 90)
    {
        printf("The grade obtained is A+.\n");
    }
    else if(average >= 80)
    {
        printf("The grade obtained is A.\n");
    }
    else if(average >= 70)
    {
        printf("The grade obtained is B+.\n");
    }
    else if(average >= 60)
    {
        printf("The grade obtained is B.\n");
    }
    else if(average >= 50)
    {
        printf("The grade obtained is C.\n");
    }
    else
    {
        printf("You have failed the examination. Better luck next time.\n");
    }
    return 0;
}