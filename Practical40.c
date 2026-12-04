Write a function factorial ( int n ) to calculate the factorial of a number.

          void factorial ( int n );

factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.


void factorial(int num)
{
  int i,f;
    f=1;
    for(i=1;i<=num;i++){
        f=f*i;
    }
    printf("%d",f);
}
