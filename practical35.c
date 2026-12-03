/*Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
  */

#include <stdio.h>
int main()
{
    int N, temp;
    scanf("%d", &N);
    int a[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i = 0; i < N/2; i++)
    {
        temp = a[i];
        a[i] = a[N-1-i];
        a[N-1-i] = temp;
    }
    for(int i = 0; i < N; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
