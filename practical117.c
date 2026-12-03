/*Write a program to input a character from user and check whether the given character is
in lower case or UPPER case.
*/
#include <stdio.h>
int main()
{
char ch;
scanf("%c"
, &ch);
if (ch >= 'A' && ch <= 'Z')
{
printf("UPPER");
}
{
else if (ch >= 'a' && ch <= 'z')
printf("lower");
}
return 0;
}/*
