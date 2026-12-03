/*Write a program using ternary operator to find the maximum of three numbers.
Perform type casting between int,float,and char types.*/

#include <stdio.h>

int main()
{
    int a, b, c, max;
    float num;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    num = (float)a;
    printf("Integer to Float = %.2f\n", num);

    a = (int)num;
    printf("Float to Integer = %d\n", a);

    printf("Character = %c\n", ch);
    printf("Character to Integer = %d\n", (int)ch);

    return 0;
}
