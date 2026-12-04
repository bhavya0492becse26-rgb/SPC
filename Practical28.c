Write a program to calculate the sum of the first n terms of the below series using for loop

s = 1 + 2  + 3  + 4 + 5 + ……


#include <stdio.h>
/* Include other headers as needed */
int main()
{int i,n,sum;
 scanf("%d",&n);
 sum=0;
 for(i=1;i<=n;i++){
     sum=sum+i;
 }
 printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
