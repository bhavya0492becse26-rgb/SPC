The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.

#include <stdio.h>

void printZigzagTriangle(int N) {
    int num = 1;

    for (int row = 1; row <= N; row++) {
        int start = num;
        int end = num + row - 1;

        if (row % 2 != 0) {
            // Odd row: print in increasing order
            for (int j = start; j <= end; j++) {
                printf("%d ", j);
            }
        } else {
            // Even row: print in decreasing order
            for (int j = end; j >= start; j--) {
                printf("%d ", j);
            }
        }

        printf("\n");
        num = end + 1; // Advance counter to the first number of the next row
    }
}

int main() {
    int N;
    if (scanf("%d", &N) == 1) {
        printZigzagTriangle(N);
    }
    return 0;
}
