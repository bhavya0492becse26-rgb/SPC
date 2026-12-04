Read two integers a and b.

1. Check whether they have opposite signs using the bitwise XOR operator: (a ^ b) < 0 is true only when exactly one of them is negative.

2. Swap the two numbers using XOR (a = a ^ b; b = a ^ b; a = a ^ b) and print them.

 

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b;
 scanf("%d %d",&a,&b);
 if((a^b)<0){
     printf("Opposite Signs\n");
 }
 else{
          printf("Same Signs\n");
 }
 a = a ^ b;
 b = a ^ b;
 a = a ^ b;
 printf("After Swap: a = %d, b = %d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
