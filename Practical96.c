Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.

 


#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 long long sum=0,s=0;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     if(i%2==0){
         sum+=i;
     }
else if(i%2!=0){
    s+=i;
}
 }
 printf("Even Sum = %lld\n",sum);
  printf("Odd Sum = %lld",s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
