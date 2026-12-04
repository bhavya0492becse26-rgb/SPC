Write a C program that reads an integer N and prints whether it is Even or Odd. You must use the bitwise AND operator (&). Do not use the % operator.

  #include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 if((n&1)==1){
     printf("Odd");
 }
 else{
     printf("Even");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
