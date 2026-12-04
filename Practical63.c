You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

  #include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 int a[n];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
 int j=0;
 for(int i=1;i<n;i++){
     if(a[j]!=a[i]){
         j++;
         a[j]=a[i];
     }
 }
 printf("%d\n",j+1);
 for(int i=0;i<=j;i++){
     printf("%d ",a[i]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
