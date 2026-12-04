Given a number n, compute n factorial (written as n!) where n >=0.

A factorial of a number n is the product of all natural numbers from 1 to n.

For Example , factorial of 4 (4!) = 1*2*3*4 = 24
long fact(int n) {
  // Write your code here
    long p=1;
      for(int i=1;i<=n;i++){
          p=p*i;
      }
  return p;
}
  
