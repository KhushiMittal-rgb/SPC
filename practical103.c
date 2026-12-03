/*You are given an integer N. Write a C program that prints a sequence from 1 to N using
the post-increment operator (i++).
The sequence must be generated inside a separate function named printSequence().
After printing the sequence, print the final value of the counter.
*/
#include <stdio.h>
void printSequence(int n) {
int i;
printf("Sequence:");
for (i = 1; i <= n; i++) {
printf(" %d"
, i);
}
printf("\nFinal Counter: %d\n"
, i);
}
int main() {
int n;
if (scanf("%d"
, &n) == 1) {
printSequence(n);
}
return 0;
}
