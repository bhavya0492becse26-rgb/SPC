Given a set of n students examination marks ( in the range 0 to 100) make a count of the number of students that passed the examination. A pass is awarded for all marks of 50


#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,count=0,j;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     scanf("%d",&j);
     if(j>=50){
         count++;
     }
 }
 printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
