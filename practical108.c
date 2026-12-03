/*Write a function to print the number of digits in a given number.
*/
#include <stdio.h>
void countDigits(int n) {
int count = 0;
if (n == 0) {
printf("1");
return;
}
if (n < 0) {
n = -n;
}
while (n > 0) {
n = n / 10;
count++;
}
printf("%d"
, count);
}
int main() {
int n;
if (scanf("%d"
, &n) == 1) {
countDigits(n);
}
return 0;
}
