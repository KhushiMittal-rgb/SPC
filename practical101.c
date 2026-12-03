/*Write a program to generate and print all the primes in the first n positive integers.
*/
#include <stdio.h>
int main() {
int n;
scanf("%d"
, &n);
for (int i = 2; i <= n; i++) {
int isPrime = 1; // Assume i is prime
for (int j = 2; j * j <= i; j++) {
if (i % j == 0) {
isPrime = 0; // Not a prime number
break;
}
}
}
if (isPrime == 1) {
printf("%d\n"
, i);
}
return 0;
}
