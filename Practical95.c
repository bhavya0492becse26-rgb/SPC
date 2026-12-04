Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,count=0;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     for(int j=1;j<=i;j++){
         if(j>1){
             printf(" ");
         }
         printf("%d",j);
         count++;
     }
     printf("\n");
 }
printf("Total = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
