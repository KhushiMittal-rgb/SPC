/*
Happy Numbers in a Range
Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

Given two integers L and R, print all happy numbers from L to R (both included).

Input Format

A single line containing two space-separated integers L and R.

Output Format

Print all happy numbers in the range L to R in increasing order, separated by a single space. If there is no happy number in the range, print -1.

Constraints

1 ≤ L ≤ R ≤ 10000
*/
#include <stdio.h>
int sumOfSquares(int n) {
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}
int isHappy(int n) {
    while (n != 1 && n != 4) {
        n = sumOfSquares(n);
    }
    return n == 1;
}
int main() {
    int L, R;
    if (scanf("%d %d", &L, &R) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = L; i <= R; i++) {
        if (isHappy(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
    return 0;
}
