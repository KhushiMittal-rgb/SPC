/*Write user-defined functions for a)printing first 10 Fibonacci numbers, b)sum of even
numbers till N, c)use break/continue/goto in a loop.
  */
#include <stdio.h>

// Function to print Fibonacci series
void fibonacci()
{
    int a = 0, b = 1, c, i;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}

// Function to calculate sum of even numbers
void evenSum(int n)
{
    int i, sum = 0;

    for(i = 2; i <= n; i += 2)
    {
        sum += i;
    }

    printf("\nSum of even numbers = %d", sum);
}

// Function to demonstrate break, continue and goto
void loopControl()
{
    int i;

    printf("\n\nUsing break:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;
        printf("%d ", i);
    }

    printf("\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\nUsing goto:\n");

    i = 1;

start:
    printf("%d ", i);
    i++;

    if(i <= 5)
        goto start;
}

int main()
{
    int n;

    fibonacci();

    printf("\n\nEnter N: ");
    scanf("%d", &n);

    evenSum(n);

    loopControl();

    return 0;
}
