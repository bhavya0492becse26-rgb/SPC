/*Read two integers a and b. Swap their values using only the arithmetic operators + and - (do not use a third variable). Print the values before and after swapping.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b;
 scanf("%d %d",&a,&b);
 printf("Before: a = %d, b = %d\n",a,b);
 a=a+b;
 b=a-b;
 a=a-b;
 printf("After: a = %d, b = %d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
