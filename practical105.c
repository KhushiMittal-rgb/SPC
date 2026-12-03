/*
Write a function cube( int n) to calculate the cube of a number.*/
void cube( int n );
cube( int n) will receive an integer n (where n >=0) as input and print the cube of n.
CODE:
#include <stdio.h>
void cube(int n) {
printf("%d"
, n * n * n);
}
int main() {
int n;
scanf("%d"
, &n);
cube(n);
return 0;
}
