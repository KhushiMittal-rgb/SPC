/*
Write a program that reads in 4 single digits and convert
them into a single decimal integer.
*/
#include <stdio.h>
int main()
{
int a, b, c, d, num;
scanf("%d %d %d %d", &a, &b, &c, &d);
num = a * 1000 + b * 100 + c * 10 + d;
printf("%d", num);
return 0;
}
