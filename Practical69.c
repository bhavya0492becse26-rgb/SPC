
Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.

In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.
  
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,i,j,t;
 scanf("%d",&n);
 int a[1000];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
 for(int i=0;i<n-1;i++){
     for(int j=0;j<n-i-1;j++){
         if(a[j]>a[j+1]){
             t=a[j];
             a[j]=a[j+1];
             a[j+1]=t;
         }
     }
 }
 for(int i=0;i<n;i++){
     printf("%d ",a[i]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
