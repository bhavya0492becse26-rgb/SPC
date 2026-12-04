/*You're developing a payroll system for a company. Employees are categorized into salary slabs, and their allowances are calculated accordingly to compute gross salary. The HR department uses this tool every month.

Write a program in C to input the basic salary of an employee and compute gross salary*/

int main()
{int n,h,d,g;
 scanf("%d",&n);
 if(n<=10000){
    h=n*20/100;
     d=n*80/100;
     g=n+h+d;
 }
 else if(n>10000 && n<20000){
    h=n*25/100;
     d=n*90/100;
     g=n+h+d;
 }
 else if(n>=20001){
    h=n*30/100;
     d=n*95/100;
     g=n+h+d;
 }
printf("%d",g);
    return 0;
}
