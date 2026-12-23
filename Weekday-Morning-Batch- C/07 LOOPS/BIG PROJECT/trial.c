#include <stdio.h>
void main()
{
    int a, b, c, d;
    a=34;
    b=66;
     //  36    36    36   36     67   67    36   67 = 381
    c = ++a + a++ + ++a + a++ + ++b + b++ + a + b;
    //  39     68    382   39  68  382 = 978 
    d=   ++a + ++b + ++c + a + b + c;
   printf("%d %d %d %d %d %d %d",++a,a++,++b,c++,++d,++a,a++);
   //     40 40 69 382 979 42 42                      
}