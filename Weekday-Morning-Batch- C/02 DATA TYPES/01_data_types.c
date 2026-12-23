# include <stdio.h>
void main()
{
    int x1, x2, x3, x4, x5;
    float y1, y2, y3, y4, y5;
    double z1, z2, z3, z4, z5;
    char c1, c2, c3, c4, c5;
    long int p1, p2, p3, p4, p5;
    
    printf("Enter five values of x : \n");
    scanf("%d %d %d %d %d", &x1, &x2, &x3, &x4, &x5);
    printf("Enter five values of y : \n");
    scanf("%f %f %f %f %f", &y1, &y2, &y3, &y4, &y5);
    printf("Enter five values of z : \n");
    scanf("%lf %lf %lf %lf %lf", &z1, &z2, &z3, &z4, &z5);
    printf("Enter five values of c : \n");
    scanf("%c %c %c %c %c", &c1, &c2, &c3, &c4, &c5);
    printf("Enter five values of p : \n");
    scanf("%ld %ld %ld %ld %ld", &p1, &p2, &p3, &p4, &p5);

    printf("The entered values of integer are %d, %d, %d, %d, %d.\n", x1, x2, x3, x4, x5);
    printf("The entered values of float are %f, %f, %f, %f, %f.\n", y1, y2, y3, y4, y5);
    printf("The entered values of double are %lf, %lf, %lf, %lf, %lf.\n", z1, z2, z3, z4, z5);
    printf("The entered values of character are %c, %c, %c, %c, %c.\n", c1, c2, c3, c4, c5);
    printf("The entered values of long integer are %ld, %ld, %ld, %ld, %ld.\n", p1, p2, p3, p4, p5);
}