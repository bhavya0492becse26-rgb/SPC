/* A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.

Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).

The pattern must satisfy the following conditions:

The outermost layer must contain the number N.
Each inner layer must contain a number one less than the surrounding layer.
The center must contain the number 1.
The pattern must be symmetrical horizontally and vertically.
Numbers in each row must be separated by exactly one space.
No leading or trailing spaces are permitted.*/
#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1 || N <= 0) {
        return 0;
    }

    int size = 2 * N - 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            // Distance from the top and bottom edges
            int minVertical = (i < size - 1 - i) ? i : (size - 1 - i);
            // Distance from the left and right edges
            int minHorizontal = (j < size - 1 - j) ? j : (size - 1 - j);

            // Minimum distance to any of the four borders determines the layer depth
            int layerDepth = (minVertical < minHorizontal) ? minVertical : minHorizontal;

            printf("%d", N - layerDepth);

            // Print a single space between numbers, avoiding trailing spaces
            if (j < size - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
