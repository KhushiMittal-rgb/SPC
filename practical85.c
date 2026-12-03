/*Create a program to store marks of students in an array,calculate total , average,and find
highest/lowest marks. Also implement a 2D array for matrix addition.*/
#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    int a[2][2], b[2][2], sum[2][2];

    printf("\n\nEnter elements of first matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter elements of second matrix:\n");

    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }

    printf("\nSum of two matrices:\n");

    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
