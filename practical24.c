/*
Write a program to calculate the amount using
compound interest
*/
#include <stdio.h>
int main()
{
float p, r, t, amount;
scanf("%f %f %f", &p, &r, &t);
amount = p * (1 + r / 100) * (1 + r / 100);
printf(" %.1f ", amount);
return 0;
}
