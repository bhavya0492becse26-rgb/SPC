Write a C program that takes two integers as input and swaps their values using a third (temporary) variable. Print the values before and after swapping.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b,c;
 scanf("%d %d",&a,&b);
 printf("Before Swap: a=%d, b=%d\n",a,b);
 c=a;
 a=b;
 b=c;
 printf("After Swap: a=%d, b=%d\n",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
