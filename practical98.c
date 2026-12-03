/*Given an integer n, the task is to print 'Equal' if the integer is palidrome integer, else print
'Not Equal'
.An integer is a palindrome when it reads the same backward as forward. For
example, 121 is palindrome while 123 is not.
*/
#include <stdio.h>
int main()
{
int t, n, original, reverse, digit;
scanf("%d"
, &t);
while(t--)
{
scanf("%d"
, &n);
original = n;
reverse = 0;
while(n > 0)
{
digit = n % 10;
reverse = reverse * 10 + digit;
n = n / 10;
}
if(original == reverse)
printf("Equal\n");
else
printf("Not Equal\n");
}
return 0;
}
