/*A programmer is designing a number pyramid for a mathematical visualization system. The pyramid must display numbers in a symmetrical palindromic arrangement.

Write a C program that accepts an integer N and generates a pyramid containing N rows.

The following rules must be followed:

The ith row starts with the number i and decreases to 1.
After reaching 1, the numbers increase from 2 to i.
Each row must contain exactly N - i leading spaces.
The pattern must be symmetrical, with no spaces between numbers.*/

#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1 || N <= 0) {
        return 0;
    }

    for (int i = 1; i <= N; i++) {
        for (int s = 1; s <= N - i; s++) {
            printf(" ");
        }

        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }

        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
