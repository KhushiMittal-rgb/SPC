/*Write a C program that accepts an integer N and prints a triangular binary pattern using
alternating 0s and 1s.
The pattern must follow these rules:
The pattern contains exactly N rows.
The first row contains one digit, the second row contains two digits, and so on.
Odd-numbered rows must start with 1.
Even-numbered rows must start with 0.
Within each row, digits must alternate between 0 and 1.
Print digits without spaces, with each row on a new line.
*/
#include <stdio.h>
int main() {
int n;
if (scanf("%d", &n) != 1) {
return 0;
}
for (int i = 1; i <= n; i++) {
int digit = (i % 2 != 0) ? 1 : 0;
for (int j = 1; j <= i; j++) {
printf("%d", digit);
digit = 1 - digit;
}
printf("\n");
}
}
return 0;
}
