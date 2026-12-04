/*Write a C program that accepts an integer N and prints a triangular binary pattern using alternating 0s and 1s.

*/

#include <stdio.h>
/* Include other headers as needed */
 int main() {
    int N;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        int start;
        if (i % 2 == 1) {
            start = 1; 
        } 
        else {
            start = 0; 
        }
        for (int j = 0; j < i; j++) {
            printf("%d", start);
            start = 1 - start; 
        }
        printf("\n");
    }
    return 0;
}
