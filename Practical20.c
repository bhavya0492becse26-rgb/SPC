
// Aim: To store student marks in an array, calculate total, average, highest and lowest marks, and perform matrix addition using a 2D array.
// Concepts Used: 1D array, 2D array, nested loops, if condition.

#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    int a[10][10], b[10][10], c[10][10];
    int r, col, j;

    // Part (a): Student Marks
    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];

    for(i = 0; i < n; i++)
    {
        total += marks[i];

        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    // Part (b): Matrix Addition
    printf("\nEnter rows and columns: ");
    scanf("%d %d", &r, &col);

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < col; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < col; j++)
            scanf("%d", &b[i][j]);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
            c[i][j] = a[i][j] + b[i][j];
    }

    printf("Addition of matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
            printf("%d ", c[i][j]);

        printf("\n");
    }

    return 0;
}
