/*Write a program to evaluate each of the following equations.
1-V=u+at. 2-S=ut+1/2at^2 . 3-T=2*a+√b+9c. 4-H=√b^2+p^2
  */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, s;
    float b, c, T, p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    // Equation 1
    float V = u + a * t;
    printf("V = %.2f\n", V);

    // Equation 2
    s = u * t + 0.5 * a * t * t;
    printf("S = %.2f\n", s);

    // Equation 3
    printf("Enter b and c: ");
    scanf("%f %f", &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    // Equation 4
    printf("Enter p: ");
    scanf("%f", &p);

    H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);

    return 0;
}
  
