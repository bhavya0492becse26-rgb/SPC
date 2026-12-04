/*Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,m,a,b,c,d,count=0,failed=0;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     scanf("%d",&m);
    if(m>=40){
        printf("Student %d: PASS\n",i);
        count++;
    }
     else{
         printf("Student %d: FAIL\n",i);
         failed++;
     }
 }
 printf("Passed = %d\n",count);
  printf("Failed = %d",failed);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
