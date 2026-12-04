A prime number is a positive integer that is divisible only by 1 and itself. For example: 2, 3, 5, 7, 11, 13, 17,19 are prime numbers. Your task is to check whether the given number is prime or not.

  #include <stdio.h>
#include <stdbool.h>

bool isPrime(int n) {
    if (n <= 1) {
        return false; // 0, 1, and negative numbers are not prime
    }
    
    // Check for divisors from 2 up to sqrt(n)
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; // Divisible by a number other than 1 and itself
        }
    }
    
    return true;
}

int main() {
    int num = 17;
    
    if (isPrime(num)) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }
    
    return 0;
}
