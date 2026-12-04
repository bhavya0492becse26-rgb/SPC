long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

include <stdio.h>
long long sumOfDigits(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumOfDigits(n/10);
}
long long digitalRoot(long long n){
    if(n<10){
        return n;
    }
    return digitalRoot(sumOfDigits(n));
}
int main()
{long long n;
 scanf("%lld",&n);
 printf("%lld %lld",sumOfDigits(n),digitalRoot(n));
    return 0;
}
