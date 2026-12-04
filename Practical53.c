Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.

  #include <stdio.h>

int gcd(int i, int j) {
    while (j != 0) {
        int temp = j;
        j = i % j;
        i = temp;
    }
    return i;
}

int main() {
    printf("%d\n", gcd(48, 18)); // Output: 6
    printf("%d\n", gcd(17, 13)); // Output: 1
    return 0;
}
