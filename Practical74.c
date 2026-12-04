 int isSorted(int arr[], int n) that returns 1 if the first n elements are in non-decreasing order (equal neighbours are allowed), otherwise 0. No loops are allowed inside isSorted().

#include <stdio.h>

int isSorted(int arr[], int n) {
    // Base case: an array of 0 or 1 element is always sorted
    if (n <= 1) {
        return 1;
    }

    // If the last pair is out of order, return 0 immediately
    if (arr[n - 2] > arr[n - 1]) {
        return 0;
    }

    // Recursively check the remaining first n - 1 elements
    return isSorted(arr, n - 1);
}

int main() {
    int arr1[] = {1, 2, 2, 5, 9};
    int arr2[] = {1, 4, 3, 5};

    printf("%d\n", isSorted(arr1, 5)); // Output: 1
    printf("%d\n", isSorted(arr2, 4)); // Output: 0
    return 0;
}
