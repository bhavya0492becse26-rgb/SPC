Write a function to print the number of digits in a given number

#include <stdio.h>

void countDigits(int n) {
    int count = 0;

    // Handle 0 explicitly since it has 1 digit
    if (n == 0) {
        count = 1;
    } else {
        // Convert negative numbers to positive
        if (n < 0) {
            n = -n;
        }
        while (n > 0) {
            n /= 10;
            count++;
        }
    }

    printf("%d\n", count);
}

int main() {
    int num = 54321;
    countDigits(num);
    return 0;
}
