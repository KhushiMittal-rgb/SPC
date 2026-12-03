/*
Given a set of n numbers , write a program to add these numbers and return the
resultant sum.
*/
#include <stdio.h>
int main() {
int n, num, sum = 0;
if (scanf("%d"
, &n) != 1) return 0;
for (int i = 0; i < n; i++) {
scanf("%d"
, &num);
sum += num;
}
printf("%d\n"
, sum);
return 0;
}
