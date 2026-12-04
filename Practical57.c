Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

Given two integers L and R, print all happy numbers from L to R (both included).

#include <stdio.h>
#include <stdbool.h>

// Helper function to calculate sum of squares of digits
int sumOfSquares(int n) {
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}

// Returns true if n is a happy number, false if it hits 4
bool isHappy(int n) {
    if (n <= 0) {
        return false;
    }
    while (n != 1 && n != 4) {
        n = sumOfSquares(n);
    }
    return n == 1;
}

void printHappyNumbers(int L, int R) {
    // Ensure L <= R in case inputs are reversed
    if (L > R) {
        int temp = L;
        L = R;
        R = temp;
    }

    for (int i = L; i <= R; i++) {
        if (isHappy(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    printHappyNumbers(1, 20);
    return 0;
}
