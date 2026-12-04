/*A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

The top and bottom rows contain only the digit 1.
The upper half increases the boundary digit from 1 to N.
The lower half decreases the boundary digit from N - 1 to 1.
Only the two boundary positions of each row contain digits.
All other positions must contain the character 0.
The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1 || N <= 0) {
        return 0;
    }

    int size = 2 * N - 1;
    int center = N - 1;

    for (int i = 0; i < size; i++) {
        // Distance from the middle row (0 at center, N - 1 at top/bottom)
        int distFromCenter = abs(i - center);

        // Digit increases from 1 at top/bottom to N at the middle row
        int digit = N - distFromCenter;

        // Horizontal offset from the center column for the two boundaries
        int offset = digit - 1;
        int leftPos = center - offset;
        int rightPos = center + offset;

        for (int j = 0; j < size; j++) {
            if (j == leftPos || j == rightPos) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }

    return 0;
}
