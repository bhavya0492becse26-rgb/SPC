A year is a leap year if it is divisible by 4 but not divisible by 100, OR if it is divisible by 400. For example, 2024 and 2000 are leap years, but 1900 is not.

Write a C program that reads a year and prints whether it is a leap year or not using an if-else statement.

#include <stdio.h>
/* Include other headers as needed */
int main()
{int y;
 scanf("%d",&y);
 if(y%4==0 && y%100!=00 || y%400==0){
     printf("Leap Year");
 }
 else{
     printf("Not a Leap Year");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
