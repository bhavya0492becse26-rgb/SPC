Write a program to find the sum of all the digits of a num,

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a;
 scanf("%d",&a);
 for(int i=0;i<a;i++){
     int n;
      scanf("%d",&n);
     int sum=0;
     while(n>0){
         int digit;
         digit=n%10;
         sum=sum+digit;
         n=n/10;
     }
     printf("%d\n",sum);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
