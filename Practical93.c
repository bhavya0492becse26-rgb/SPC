An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,u,a=0;
 scanf("%d",&n);
 int x;
 do{
      scanf("%d",&u);
     a++;
     x=a;
      if(u==n){
      printf("Access Granted in %d attempt(s)",x);
          break;
 }
 }
 while(a<3);{
     if(u!=n){
         printf("Card Blocked");
     }
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
