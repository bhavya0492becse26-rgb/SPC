Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.


  #include <stdio.h>

void printConsecutiveSums(int N) {
    int count = 0;

    // L is the number of consecutive integers (must be at least 2)
    // Minimum sum of L consecutive positive integers is L * (L + 1) / 2
    for (int L = 2; L * (L + 1) / 2 <= N; L++) {
        int remainder = N - (L * (L - 1)) / 2;

        // Check if starting number 'a' is a positive integer
        if (remainder % L == 0) {
            int a = remainder / L;

            // Print the sequence: a + (a + 1) + ... + (a + L - 1)
            for (int i = 0; i < L; i++) {
                printf("%d", a + i);
                if (i < L - 1) {
                    printf(" + ");
                }
            }
            printf("\n");
            count++;
        }
    }

    printf("Total ways: %d\n", count);
}

int main() {
    printConsecutiveSums(9);
    return 0;
}

