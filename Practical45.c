Complete the function table (n,m) to calculate the multiplication table of the number n up to m.
#include <stdio.h>

void table(int n, int m) {
    for (int i = 1; i <= m; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}

int main() {
    int n = 4, m = 5;
    table(n, m);
    return 0;
}

