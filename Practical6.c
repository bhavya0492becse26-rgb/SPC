/*To write a C program that demonstrates arithmetic, relational, logical, assignment, increment/decrement, and bitwise operators and displays their results.*/
#include <stdio.h> 

 

int main() 

{ 

    int a = 10, b = 5, c; 

 

    printf("Arithmetic Operators\n"); 

    printf("a + b = %d\n", a + b); 

    printf("a - b = %d\n", a - b); 

    printf("a * b = %d\n", a * b); 

    printf("a / b = %d\n", a / b); 

 

    printf("\nRelational Operators\n"); 

    printf("a > b = %d\n", a > b); 

    printf("a == b = %d\n", a == b); 

 

    printf("\nLogical Operators\n"); 

    printf("(a>b && b<10) = %d\n", (a>b && b<10)); 

    printf("(a<b || b<10) = %d\n", (a<b || b<10)); 

 

    printf("\nAssignment Operator\n"); 

    c = a; 

    printf("c = %d\n", c); 

 

    printf("\nIncrement/Decrement Operators\n"); 

    printf("++a = %d\n", ++a); 

    printf("--b = %d\n", --b); 

 

    printf("\nBitwise Operators\n"); 

    printf("a & b = %d\n", a & b); 

    printf("a | b = %d\n", a | b); 

    printf("a ^ b = %d\n", a ^ b); 

 

    return 0; 

} 

 

 
