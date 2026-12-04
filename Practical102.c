/*Read an integer N. For every number i from 1 to N, use an else-if ladder to print:

- FizzBuzz if i is divisible by both 3 and 5

- Fizz if i is divisible by 3 only

- Buzz if i is divisible by 5 only

- the number itself otherwise

(Hint: the order of conditions in the ladder matters.)*/

include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
 if(i%3==0 && i%5==0){
     printf("FizzBuzz\n");
    }
     else if(i%3==0 && i%5!=0){
     printf("Fizz\n");
    }
     else if(i%5==0){
     printf("Buzz\n");
    }
     else{
         printf("%d\n",i);
     }
 } /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
