Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.

  #include <stdio.h>
int main()
{int r,c;
 scanf("%d %d",&r,&c);
 int a[r][c];
 for(int i=0;i<r;i++){
     for(int j=0;j<c;j++){
         scanf("%d",&a[i][j]);
     }
 }
for(int i=0;i<c;i++){
     for(int j=0;j<r;j++){
             printf("%d",a[j][i]);
         if(j<r-1){
            printf(" ");
        }
     }
     printf("\n");
 }
    return 0;
}
