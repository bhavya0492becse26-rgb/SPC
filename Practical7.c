/*To write a C program using the ternary operator to find the maximum of three numbers and demonstrate type casting between int, float, and char data types. */
#include <stdio.h> 

int main() 

{ 

int a = 15, b = 25, c = 20, max; 

float f = 12.75; 

char ch = 'A'; 

max = (a > b) ? ((a > c) ? a : c) 

: ((b > c) ? b : c); 

printf("Maximum Number = %d\n", max); 

printf("\nType Casting:\n"); 

printf("Float to Int = %d\n", (int)f); 

printf("Char to Int = %d\n", (int)ch); 

printf("Int to Float = %.2f\n", (float)a); 

return 0; 
}
