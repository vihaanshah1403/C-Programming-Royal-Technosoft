#include <stdio.h>
void main()
{
    // condition ? expression_if_true : expression_if_false;
    int x = 10;
    int y = 20;
    x > y ? printf("x is greater than y.\n") : printf("x is less than or equal to y.\n");
    // This is a simple example of using the ternary operator in C. It checks if x is greater than y and prints the appropriate message based on the condition.
}