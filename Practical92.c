Read an integer n. Without using if-else, use the conditional operator ?: to print whether n is Even or Odd. Then, using the logical AND operator with the ternary operator, print whether n is divisible by both 2 and 5.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 (n%2==0)?printf("Even\n"):printf("Odd\n");
 (n%2==0 && n%5==0)?printf("Divisible by 2 and 5"):printf("Not divisible by both");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}  
