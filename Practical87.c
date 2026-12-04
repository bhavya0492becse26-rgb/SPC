Write a C program that takes an integer N as input and prints a triangular number pattern using consecutive odd numbers.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     for(int j=1;j<=i;j++){
         int d=2*j-1;
         printf("%d",d);
     }
     printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
