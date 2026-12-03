/*Zigzag Number Triangle
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.

Input Format

A single integer N, the number of rows.

Output Format

Print N lines. Line i contains the i numbers of row i, separated by a single space, with no space after the last number.

Constraints
  */
#include <stdio.h>
int main()
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int num = 1;
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (int j = 0; j < i; j++) {
                printf("%d%s", num + j, (j == i - 1) ? "" : " ");
            }
        } else {
            for (int j = i - 1; j >= 0; j--) {
                printf("%d%s", num + j, (j == 0) ? "" : " ");
            }
        }
        printf("\n");
        num += i;
    }
    return 0;
}
