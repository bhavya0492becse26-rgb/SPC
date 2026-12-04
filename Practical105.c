Write a C program that reads an integer N and prints Yes if N is a power of two, otherwise No. Use bitwise operators; do not use loops or the pow() function.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 if(n>0 && (n&n-1)==0){
     printf("Yes");
 }
 else{
     printf("No");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
