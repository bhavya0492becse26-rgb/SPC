Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed.

  #include <stdio.h>

int main() {
    int R, C;
    if (scanf("%d %d", &R, &C) != 2 || R <= 0 || C <= 0) {
        return 0;
    }

    int matrix[R][C];
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int top = 0, bottom = R - 1;
    int left = 0, right = C - 1;
    int first = 1; // Helper flag to avoid trailing spaces

    while (top <= bottom && left <= right) {
        // 1. Traverse left to right along the top row
        for (int col = left; col <= right; col++) {
            if (!first) printf(" ");
            printf("%d", matrix[top][col]);
            first = 0;
        }
        top++;

        // 2. Traverse top to bottom along the right column
        for (int row = top; row <= bottom; row++) {
            if (!first) printf(" ");
            printf("%d", matrix[row][right]);
            first = 0;
        }
        right--;

        // 3. Traverse right to left along the bottom row (if rows remain)
        if (top <= bottom) {
            for (int col = right; col >= left; col--) {
                if (!first) printf(" ");
                printf("%d", matrix[bottom][col]);
                first = 0;
            }
            bottom--;
        }

        // 4. Traverse bottom to top along the left column (if columns remain)
        if (left <= right) {
            for (int row = bottom; row >= top; row--) {
                if (!first) printf(" ");
                printf("%d", matrix[row][left]);
                first = 0;
            }
            left++;
        }
    }

    printf("\n");
    return 0;
}
