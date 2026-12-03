/*Implement a program to perform arithmetic,relational,logical,assignment,increment/
decrement and bitwise operations.Display results clearly.*/
#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operations
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operations
    printf("\n a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);

    // Logical operations
    printf("\nLogical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a < 5 || b < 10);
    printf("Logical NOT = %d\n", !(a > b));

    // Assignment operations
    a += 5;
    printf("\nAfter a += 5: %d\n", a);

    // Increment and decrement
    a++;
    printf("After increment: %d\n", a);
    a--;
    printf("After decrement: %d\n", a);

    // Bitwise operations
    printf("\nBitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    printf("Bitwise XOR = %d\n", 10 ^ 5);
    printf("Left Shift = %d\n", 10 << 1);
    printf("Right Shift = %d\n", 10 >> 1);

    return 0;
}
