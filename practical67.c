/*Write a program using macros and preprocessor directives.Use #define to create
constants and include stdio.h. Demonstrate the effect of comments in your code.*/
#include <stdio.h>   // Includes standard input/output functions

#define PI 3.14      // Macro constant
#define SQUARE(x) ((x) * (x))  // Function-like macro

int main() {
    int r = 5;
    
    // Single-line comment: This line is ignored by the compiler
    float area = PI * SQUARE(r);

    /* Multi-line comment:
       The line below is commented out, so it will not run.
       area = 0; 
    */

    printf("Area of circle: %.2f\n", area);

    return 0;
}
