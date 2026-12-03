/*Given 2 numbers a and b, you need to write a function which will print all odd numbers
between these two given numbers (inclusive).
*/
#include <stdio.h>
void printOdds(int a, int b) {
for (int i = a; i <= b; i++) {
if (i % 2 != 0) {
printf("%d "
, i);
}
}
}
int main() {
int a, b;
if (scanf("%d %d"
, &a, &b) == 2) {
printOdds(a, b);
}
return 0;
}
