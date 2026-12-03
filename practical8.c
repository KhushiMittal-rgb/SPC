/*Sum of Each Row bookmark_border
Problem Statement

Read a matrix with r rows and c columns. Print the sum of the elements of each row.

Input Format: Line 1: r and c. Next r lines: c integers each.

Output Format: r lines, each as Row <number>: <sum>, with rows numbered from 1.

Constraints: 1 ≤ r, c ≤ 10; -1000 ≤ a[i][j] ≤ 1000
  */

#include <stdio.h>
int main() {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2) {
        return 0;
    }
    for (int i = 1; i <= r; i++) {
        int row_sum = 0;
        for (int j = 0; j < c; j++) {
            int val;
            scanf("%d", &val);
            row_sum += val;
        }
        printf("Row %d: %d\n", i, row_sum);
    }

    return 0;
}
