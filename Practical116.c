An array has N integers. Every element appears exactly twice except one, which appears once. Write a C program that finds the element that appears once, using the XOR operator. Your solution should use a single pass and no extra


#include <stdio.h>

int main()
{
    int n, i, result = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        result = result ^ a[i];
    }

    printf("Element appearing once = %d", result);

    return 0;
}
