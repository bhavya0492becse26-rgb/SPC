Write a program to calculate the multiplication table of a number n up to m.

  #include <stdio.h>
/* Include other headers as needed */
int main()
{int n,m,table;
 scanf("%d %d",&n,&m);
 for(int i=1;i<=m;i++){
     table=i*n;
 printf("%d\n",table);
 }
