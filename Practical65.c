Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 int a[n];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
      int t,s=0,e=n-1;
 for(int i=0;i<n;i++){
     while(s<e){
     t=a[s];
     a[s]=a[e];
     a[e]=t;
     s++;
     e--;}
 }
 for(int i=0;i<n;i++){
     printf("%d ",a[i]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
