/*To write a C program to evaluate the following equations: 

(i) V = u + at.  

(ii) S = ut+1/2at2 

 (iii) T=2*a+√b+9c  

(iv) H=√b2+ p2*/
#include <stdio.h> 

#include <math.h> 

 

int main() 

{ 

    float u, a, t, b, c, p; 

    float V, S, T, H; 

 

    printf("Enter values of u, a, t, b, c, p: "); 

    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p); 

 

    V = u + a * t; 

    S = u * t + 0.5 * a * t * t; 

    T = 2 * a + sqrt(b) + 9 * c; 

    H = sqrt(b * b + p * p); 

 

    printf("\nV = %.2f", V); 

    printf("\nS = %.2f", S); 

    printf("\nT = %.2f", T); 

    printf("\nH = %.2f", H); 

 

    return 0; 

}
