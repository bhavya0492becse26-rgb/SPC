Write a C program that reads a non-negative integer N and prints the number of set bits (1s) in its binary form. Use bitwise operators; do not convert the number to a string.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
 scanf("%d",&n);
 while(n>0){
     n=n&(n-1);
     count++;
 }
printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
