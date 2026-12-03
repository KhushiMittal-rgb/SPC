/*Create a program to add two complex numbers using the concept of structures in C.*/
#include <stdio.h>

struct complex
{
    float real;
    float imag;
};

int main()
{
    struct complex c1, c2, sum;

    printf("Enter first complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c1.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c1.imag);

    printf("\nEnter second complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c2.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("\nSum = %.2f + %.2fi", sum.real, sum.imag);

    return 0;
}
