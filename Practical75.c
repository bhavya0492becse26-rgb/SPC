Read a matrix with r rows and c columns. Print the sum of the elements of each row.
#include <stdio.h>
int main()
{int r,c,sum;
 scanf("%d %d",&r,&c);
 int a[r][c];
 for(int i=0;i<r;i++){
     for(int j=0;j<c;j++){
         scanf("%d",&a[i][j]);
     }
 }
 for(int i=0;i<r;i++){
     sum=0;
     for(int j=0;j<c;j++){
         sum+=a[i][j];
     }
     printf("Row %d: %d\n",i+1,sum);
 }
    return 0;
}
