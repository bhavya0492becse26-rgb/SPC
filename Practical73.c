Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

#include <stdio.h>
long long factorial(int n){
    if(n==1 || n==0)
        return 1;
    return n*factorial(n-1);
}
 int main(){
     int n;
     scanf("%d",&n);
     long long r=factorial(n);
     printf("%lld",r);
    return 0;
}
