/*Experiment with auto,static,register,and extern variables.*/
#include <stdio.h>

int x = 100;  // Global variable

void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    extern int x;

    printf("\nAuto variable = %d", a);
    printf("\nStatic variable = %d", b);
    printf("\nRegister variable = %d", c);
    printf("\nExtern variable = %d", x);

    a++;
    b++;
    c++;
}

int main()
{
    printf("First Function Call:");
    display();

    printf("\n\nSecond Function Call:");
    display();

    return 0;
}

Output:

First Function Call:
Auto variable = 10
Static variable = 10
Register variable = 10
Extern variable = 100

Second Function Call:
Auto variable = 10
Static variable = 11
Register variable = 10
Extern variable = 100

Result: The program successfully demonstrates the use of auto, static, register and extern storage classes in C.

You can write this directly in your practical file.
