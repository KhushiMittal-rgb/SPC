/*Create a program to check a number is Armstrong or not using for loop.*/
#include <stdio.h>

int main()
{
    int num, original, temp, digit;
    int count = 0, sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    // Count the number of digits
    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = num;

    // Calculate Armstrong sum using for loop
    while (temp != 0)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}
