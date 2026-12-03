/*Consecutive Sum Splits
Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.

Input Format

A single integer N.

Output Format

For each way, print the consecutive integers on one line, in increasing order, separated by a single space. Print the ways in increasing order of their first number.

On the last line, print the total number of ways. If there is no way, print only 0.
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int start = 1; start <= n / 2; start++) {
        int current_sum = 0;
        for (int num = start; num < n; num++) {
            current_sum += num;
            if (current_sum == n) {
                for (int k = start; k <= num; k++) {
                    printf("%d", k);
                    if (k < num) {
                        printf(" ");
                    }
                }
                printf("\n");
                count++;
                break;
            } else if (current_sum > n) {
                break;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
