/*
Write a program to add one to each digit of a number.
*/
#include <stdio.h>
int main() {
int t;
if (scanf("%d"
, &t) != 1) return 0;
while (t--) {
long long n;
scanf("%lld"
, &n);
if (n == 0) {
printf("1\n");
continue;
}
long long temp = n;
long long ones = 0;
while (temp > 0) {
ones = ones * 10 + 1;
temp /= 10;
}
printf("%lld\n"
, n + ones);
}
return 0;
}
