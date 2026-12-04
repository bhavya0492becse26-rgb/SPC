Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".

  #include <stdio.h>
int main()
{int r1,c1,r2,c2;
 scanf("%d %d",&r1,&c1);
 int a[r1][c1];
 for(int i=0;i<r1;i++){
     for(int j=0;j<c1;j++){
         scanf("%d",&a[i][j]);
     }
 }
 scanf("%d %d",&r2,&c2);
 int b[r2][c2];
 for(int i=0;i<r2;i++){
     for(int j=0;j<c2;j++){
         scanf("%d",&b[i][j]);
     }
 }
 if(c1!=r2){
     printf("Multiplication not possible");
 }
 int u[r1][c2];
 for(int i=0;i<r1;i++){
     for(int j=0;j<c2;j++){
          u[i][j]=0;
         for(int k=0;k<c1;k++){
             u[i][j]+=a[i][k]*b[k][j];
         }
     }
 }
 for(int i=0;i<r1;i++){
     for(int j=0;j<c2;j++){
         printf("%d",u[i][j]);
         if(j<c2-1)
             printf(" ");
         }
      printf("\n");
     }
    return 0;
}
