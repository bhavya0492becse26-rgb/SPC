An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

      #include <stdio.h>

// Helper function to compute integer power without floating-point inaccuracy
int power(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

void isArmstrong(int n) {
    if (n == 0) {
        printf("yes\n");
        return;
    }

    int original = n;
    int digits = 0;
    int temp = n;

    // Step 1: Count the number of digits
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    // Step 2: Calculate the sum of each digit raised to the power of 'digits'
    int sum = 0;
    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        sum += power(rem, digits);
        temp /= 10;
    }

    // Step 3: Compare sum with the original number
    if (sum == original) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
}

int main() {
    isArmstrong(371); // Prints: yes
    isArmstrong(6);   // Prints: yes
    isArmstrong(123); // Prints: no
    return 0;
}
  
