/*Write the program to print the following pattern: CO3
12 3 4 5 6
24 8 10 12l
36 9 12 15 18
48 12 16 20 24
5 10 15 20 25 30
6 12 18 24 30 36*/
#include <stdio.h>

int main() {
    int i, j;
    for(i = 1; i <= 6; i++) {
        for(j = 1; j <= 6; j++) {
            printf("%d ", i * j);
        }
        printf("\n");
    }
    return 0;
}
