You are given an integer N. Write a C program that prints a sequence from 1 to N using the post-increment operator (i++).

The sequence must be generated inside a separate function named printSequence().

After printing the sequence, print the final value of the counter.


include <stdio.h>
void printSequence(int N){
            printf("Sequence:");
    for(int i=1;i<=N;i++){
        printf(" %d",i);}
        int count=N+1;
        printf("\nFinal Counter: %d",count);
}
/* Include ther headers as needed */
int main()
{int N;
 scanf("%d",&N);
 printSequence(N);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
  
