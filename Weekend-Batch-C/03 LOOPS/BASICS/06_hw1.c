//  scan 2 nos and display all numbers betn them
#include <stdio.h>
void main()
{
    int n1, n2;
    printf("Enter the value of n1 : \n");
    scanf("%d", &n1);
    printf("Enter the value of n2 : \n");
    scanf("%d", &n2);
    for(int i = n1+1; i<n2; i++) // does not display the two numbers that we scanned
    {
        printf("%d ", i);
    }
}