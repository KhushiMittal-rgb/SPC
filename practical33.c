/*
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Third line: an integer K.
Output Format

A single line with the rotated array, elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
0 ≤ K ≤ 1000
-10^4 ≤ element ≤ 10^4
  */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,k;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&k);
    for(int i=0;i<n;i++){
        printf("%d ",a[(i+k)%n]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
