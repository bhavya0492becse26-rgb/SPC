Write a program to swap the value of two variables without using a third variable.

Input Format:

Each test case will have 2 elements in two different lines between 0 - 9999.
Output Format:

For each input case, swap the input values of the variables


1
#include <stdio.h>
2
/* Include other headers as needed */
3
int main()
4
{
5
int a,b;
6
 scanf("%d\n%d",&a,&b);
7
 a=a+b;
8
 b=a-b;
9
 a=a-b;
10
 printf("%d\n%d",a,b);
return 0;
}
