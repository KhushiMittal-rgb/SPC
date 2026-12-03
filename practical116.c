/*Write a program to input a character from user and check whether the given character is
alphabet or not.
*/
#include <stdio.h>
int main()
{
char ch;
scanf("%c"
, &ch);
if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
{
printf("yes");
}
{
else
printf("no");
}
return 0;
}
