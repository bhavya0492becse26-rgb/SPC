/*Write a C program that reads two integers a and b and swaps them using the bitwise XOR operator (^). Do not use a third variable or arithmetic operators. Print the values of a and b after swapping.

Input Format: Two space-separated integers a and b.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b;
 scanf("%d %d",&a,&b);
 a=a^b;
 b=a^b;
 a=a^b;
 printf("%d %d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
