/*Factorial of Number using Recursion
Problem Statement

Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

Input Format: A single non-negative integer n.

Output Format: A single integer, the factorial of n.

Constraints: 0 ≤ n ≤ 20
*/
#include <stdio.h>
long long factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
        return n*factorial(n-1);
}
int main()
{ 
    int n;
    scanf("%d",&n);
  long long res=factorial(n);
    printf("%lld",res);
    return 0;
}
