A college is selecting students for the next round of a coding contest. Write a C program that reads:

Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.


  #include <stdio.h>
/* Include other headers as needed */
int main()
{int ps,t,pc;
 scanf("%d %d %d",&ps,&t,&pc);
 if(ps==5){
     if(t<=90 && pc==0){
         printf("Direct finalist");
     }
     else{
     printf("Qualified");
     }
 }
 else if(ps==4){
     if(t<=120 && pc<=2){
              printf("Qualified");
     }
     else {
         printf("Waitlisted");
     }
 }
 else if(ps==3){
     if(pc==0){
         printf("Waitlisted");
     }
     else if(pc>0){
         printf("Not qualified");
     }
 }
 else if(ps>0 || ps<2){
     printf("Not qualified");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
