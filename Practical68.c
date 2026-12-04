Write a C program that reads N integers into an array and prints the sum of all elements and their average

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,sum=0;
 float avg;
 scanf("%d",&n);
 int a[n];
 for(int i=1;i<=n;i++){
     scanf("%d",&a[i]);
     sum+=a[i];
 }
 avg=(float)sum/n;
 printf("%d\n",sum);
  printf("%.2f\n",avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
