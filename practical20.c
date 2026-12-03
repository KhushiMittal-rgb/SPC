/*
Write a program to reverse a 4 digit number.
*/
#include <stdio.h>
int main()
{
int n, reverse;
scanf("%d", &n);
reverse = (n % 10) * 1000+ ((n / 10) % 10) * 100+
((n / 100) % 10) + (n / 1000);
printf("%d", reverse);
return 0;
}
