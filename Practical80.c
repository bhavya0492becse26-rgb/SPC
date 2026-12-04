Write a C program that accepts an integer N and prints a triangular number pattern using consecutive natural numbers starting from 1.

  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,r=1;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", r);
           r++;
        }
        printf("\n");
    }
    return 0;
}
