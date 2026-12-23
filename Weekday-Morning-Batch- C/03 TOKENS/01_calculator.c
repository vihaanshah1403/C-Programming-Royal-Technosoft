#include <stdio.h>
void main()
{
    float n1, n2, add, sub, mul, div, mod;
    int choice;
    printf("Enter the value of n1 : \n");
    scanf("%f", &n1);
    printf("Enter the value of n2 : \n");
    scanf("%f", &n2);

    add = n1 + n2;
    sub = n1 - n2;
    mul = n1 * n2;
    div = n1 / n2;
    mod = fmod(n1, n2);


    printf("You can perform the following functions : \n");
    printf("1 for addition \n");
    printf("2 for subtraction \n");
    printf("3 for multiplication \n");
    printf("4 for division \n");
    printf("5 for modulus\n");

    printf("Please Enter your choice : \n");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1 : 
        printf("The addition of %f and %f is %f.\n", n1, n2, add);               ;
        break;

        case 2 :
        printf("The subtraction of %f and %f is %f.\n", n1, n2, sub);
        break;

        case 3 : 
        printf("The multiplication of %f and %f is %f.\n", n1, n2, mul);
        break;

        case 4 :
        printf("The division of %f and %f is %f. \n", n1, n2, div);
        break;

        case 5 : 
        printf("The remainder of %f / %f is %f.\n", n1, n2, mod);

        default : 
        printf("The entered number is invalid. \n Please choose from 1-5 to make valid operations.");
    }
}