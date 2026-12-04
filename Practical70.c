A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,s=0,fac;
    scanf("%d",&n);
    int res=n;
    while(n>0){
        fac=1;
        int d;
        d=n%10;
        for(int i=1;i<=d;i++){
            fac=fac*i;
        }
        s=s+fac;
        n=n/10;
        //printf("%d\n",s);
    }
    //printf("%d",res);
    if(res==s){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
