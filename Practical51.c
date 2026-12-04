Write a function isSquare(int n) to check the number is square of some other number or not.

#include <stdio.h>
#include <stdbool.h>

bool isSquare(int n) {
    if (n < 0) {
        return false; // Negative numbers cannot be perfect squares
    }

    for (long long i = 0; i * i <= n; i++) {
        if (i * i == n) {
            return true;
        }
    }

    return false;
}

int main() {
    printf("%d\n", isSquare(16)); // 1 (true)
    printf("%d\n", isSquare(20)); // 0 (false)
    printf("%d\n", isSquare(0));  // 1 (true, 0 * 0 = 0)
    return 0;
}
