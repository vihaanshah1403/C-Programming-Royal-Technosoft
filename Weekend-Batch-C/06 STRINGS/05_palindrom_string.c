#include <stdio.h>
void main()
{
    char a[100];
    int i=0, j=0, flag=0;

    printf("Enter any String : ");
    gets(a);

    // FINDING THE LENGTH OF THE STRING : 

    while(a[j] != '\0')
    {
        j++;
    }

    j = j - 1; // INDEX IS ALWAYS 1 LESS AND HENCE POINTS TOWARDS LAST ELEMENT

    // Check palindrome
    while(i < j)
    {
        if(a[i] != a[j])
        {
            flag = 1;
            break;
        }

        i++;
        j--;
    }

    if(flag == 0)
    {
        printf("It is a palindrome.");
    }
    else
    {
        printf("It is not a palindrome.");
    }
}
