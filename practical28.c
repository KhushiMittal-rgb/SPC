/*
If cost and selling price of an item is entered through the
keyboard. Write a program to find how much profit/ loss
is made on that item.
*/
#include <stdio.h>
int main()
{
int a, b;
scanf("%d %d", &a, &b);
if (a < b)
{
printf("%d", a);
}
{
else
printf("%d", b);
}
return 0;
}
