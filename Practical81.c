/*A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

Start from the top-left position with the number 1.
Move from left to right along the topmost available row.
Move downward along the rightmost available column.
Move from right to left along the bottommost available row.
Move upward along the leftmost available column.
Continue filling the remaining inner layers until all positions are occupied.
Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.*/

#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1 || N <= 0) {
        return 0;
    }

    int matrix[N][N];
    int top = 0, bottom = N - 1;
    int left = 0, right = N - 1;
    int num = 1;

    while (top <= bottom && left <= right) {
        // 1. Fill left to right along the top row
        for (int col = left; col <= right; col++) {
            matrix[top][col] = num++;
        }
        top++;

        // 2. Fill top to bottom along the right column
        for (int row = top; row <= bottom; row++) {
            matrix[row][right] = num++;
        }
        right--;

        // 3. Fill right to left along the bottom row
        if (top <= bottom) {
            for (int col = right; col >= left; col--) {
                matrix[bottom][col] = num++;
            }
            bottom--;
        }

        // 4. Fill bottom to top along the left column
        if (left <= right) {
            for (int row = bottom; row >= top; row--) {
                matrix[row][left] = num++;
            }
            left++;
        }
    }

    // Print the N x N matrix without leading or trailing spaces
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d", matrix[i][j]);
            if (j < N - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
