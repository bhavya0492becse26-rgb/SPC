#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1 || N <= 0 || N % 2 == 0) {
        return 0;
    }

    int mid = N / 2;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i == mid || j == mid) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
