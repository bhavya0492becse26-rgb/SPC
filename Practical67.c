Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.
  #include <stdio.h>
#include <limits.h>
#include <stdbool.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 2) {
        // Need at least 2 elements to have a second largest distinct element
        printf("-1\n");
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;
    bool hasSecond = false;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            // If largest was already set to a valid array value, shift it to secondLargest
            if (i > 0) {
                secondLargest = largest;
                hasSecond = true;
            }
            largest = arr[i];
        } else if (arr[i] < largest) {
            // Strictly less than largest ensures distinctness
            if (!hasSecond || arr[i] > secondLargest) {
                secondLargest = arr[i];
                hasSecond = true;
            }
        }
    }

    if (hasSecond) {
        printf("%d\n", secondLargest);
    } else {
        printf("-1\n");
    }

    return 0;
}
