/*
Write a program to find the sum of all the digits of a number.
*/
#include <stdio.h>
int main()
{
int n, digit, sum, t;
scanf("%d"
, &t);
while(t--)
{
scanf("%d"
, &n);
sum = 0;
while(n > 0)
{
digit = n % 10;
sum = sum + digit;
n = n / 10;
}
printf("%d\n"
, sum);
}
return 0;
}
