AIM:
/*Write a program to determine whether the character is a capital letter, a small case letter,
a digit or a special symbol.
The following table shows the range of ASCII values for various characters.
*/
#include <stdio.h>
int main()
{
char c;
printf("Enter a character: ");
scanf("%c"
, &c);
if (c >= 'A' && c <= 'Z')
{
printf("UPPER CASE");
}
{
else if (c >= 'a' && c <= 'z')
printf("lower case");
}
{
else if (c >= '0' && c <= '9')
printf("Digit");
}
{
else
printf("Special character");
}
return 0;
}
