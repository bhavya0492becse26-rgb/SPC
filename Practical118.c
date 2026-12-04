/*Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.*/


#include <stdio.h>

int main()
{
    int N, K, mask;

    printf("Enter an integer: ");
    scanf("%d", &N);

    printf("Enter bit position K: ");
    scanf("%d", &K);

    mask = 1 << K;

    printf("After setting bit: %d\n", N | mask);

    printf("After clearing bit: %d\n", N & ~mask);

    printf("After toggling bit: %d\n", N ^ mask);

    return 0;
}
