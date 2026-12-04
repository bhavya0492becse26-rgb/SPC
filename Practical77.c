Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).
#include <stdio.h>
int main()
{int n,sp=0,ss=0;
 scanf("%d",&n);
 int a[n][n];
 for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
         scanf("%d",&a[i][j]);
     }
 }
 for(int i=0;i<n;i++){
     for(int j=0;j<n;j++){
        if(i==j){
            sp+=a[i][j];
        }
          if(i+j==n-1){
             ss+=a[i][j];
         }
     }
 }
 printf("%d\n%d",sp,ss);
    return 0;
}
