/*Transpose of a Matrix bookmark_border
Problem statement

Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print the C × R transpose. Each row on a new line, elements separated by a single space.

Constraints

1 ≤ R, C ≤ 10
  */

#include <stdio.h>
int main() {
    int R, C;
    if (scanf("%d %d", &R, &C) != 2) {
        return 1;
    }
    int matrix[10][10];
    int transpose[10][10];

    // Read the R x C matrix
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Compute the transpose (C x R)
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
    for (int i = 0; i < C; i++) {
        for (int j = 0; j < R; j++) {
            printf("%d", transpose[i][j]);
            if (j < R - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
