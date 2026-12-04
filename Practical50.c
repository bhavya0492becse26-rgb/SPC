A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

 #include <stdio.h>
#include <stdbool.h>

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void printPrimes(int a, int b) {
    // Ensure a <= b in case inputs are reversed
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    bool found = false;

    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            found = true;
        }
    }

    if (!found) {
        printf("-1");
    }
    printf("\n");
}

int main() {
    printPrimes(10, 20); // Prints: 11 13 17 19
    printPrimes(24, 28); // Prints: -1
    return 0;
}
 
