/*To write a C program to demonstrate different data types and type modifiers, print their sizes using sizeof(), and perform sample arithmetic operations. */
#include <stdio.h> 

 

int main() 

{ 

    int a = 10; 

    short int b = 20; 

    long int c = 30000; 

    float x = 5.5; 

    double y = 10.25; 

    char ch = 'A'; 

 

    printf("Size of int = %zu bytes\n", sizeof(a)); 

    printf("Size of short int = %zu bytes\n", sizeof(b)); 

    printf("Size of long int = %zu bytes\n", sizeof(c)); 

    printf("Size of float = %zu bytes\n", sizeof(x)); 

    printf("Size of double = %zu bytes\n", sizeof(y)); 

    printf("Size of char = %zu bytes\n", sizeof(ch)); 

 

    printf("\nArithmetic Operations:\n"); 

    printf("a + b = %d\n", a + b); 

    printf("c - a = %ld\n", c - a); 

    printf("x * 2 = %.2f\n", x * 2); 

    printf("y / 2 = %.2lf\n", y / 2); 

 

    return 0; 
}
