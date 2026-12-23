#include <stdio.h>
void main()
{
    float i = 72, j = 73, k = 74;
    float *x, *y, *z;
    x = &i;
    y = &j;
    z = &k;

    printf("The address of i is %p \n", &i);
    printf("The address of i is %p \n", x); // SAME AS ABOVE
    printf("The address of i is %u \n", &i); // FOR GETTING ADDRESS IN INTEGER FORM
    printf("The value at address x is %f \n", *x);
    printf("The value at adderss x is %f \n", *(&i)); // SAME AS ABOVE
    // NOTE THAT &i = x;

    printf("The address of j is %p \n", &j);
    printf("The address of j is %p \n", y); // SAME AS ABOVE
    printf("The address of j is %u \n", &j); // FOR GETTING ADDRESS IN INTEGER FORM
    printf("The value at address y is %f \n", *y);
    printf("The value at adderss y is %f \n", *(&j));

    printf("The address of k is %p \n", &k);
    printf("The address of k is %p \n", z); // SAME AS ABOVE
    printf("The address of k is %u \n", &k); // FOR GETTING ADDRESS IN INTEGER FORM
    printf("The value at address z is %f \n", *z);
    printf("The value at adderss z is %f \n", *(&k));
}