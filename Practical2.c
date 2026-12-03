/*Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code. 
*/
#include <stdio.h>      

 

#define PI 3.14159      

#define SQUARE(x) ((x) * (x))   

 

int main() 

{ 

    float radius = 5.0, area; 

    int num = 4; 

 

    area = PI * radius * radius; 

    printf("Area of Circle = %.2f\n", area); 

    printf("Square of %d = %d\n", num, SQUARE(num)); 

 

    return 0; 

} 

 

 
