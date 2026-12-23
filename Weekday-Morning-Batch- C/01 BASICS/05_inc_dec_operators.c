#include <stdio.h>
void main()
{
    int a = 34, b = 66, c = 88, d, e;
    d = ++a + ++b + ++c + a++ + b++ + c++ + a + b + c;
    e = ++a + ++b + ++c + c++ + a + b + c;
    printf("d = %d\n", d);
    printf("e = %d\n", e);
}