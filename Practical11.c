/*Create a program to check a number is Armstrong or not using for loop*/
#include <stdio.h> 

 

int main() 

{ 

    int n, temp, digit, sum = 0, count = 0, power = 1; 

 

    printf("Enter a number: "); 

    scanf("%d", &n); 

    temp = n; 

    for (int i = n; i > 0; i = i / 10) 

    { 

        count++; 

    } 

 

    temp = n; 

    for (int i = temp; i > 0; i = i / 10) 

    { 

        digit = i % 10; 

        power = 1; 

 

        for (int j = 1; j <= count; j++) 

        { 

            power = power * digit; 

        } 

 

        sum = sum + power; 

    } 

 

    if (sum == n) 

        printf("%d is an Armstrong number", n); 

    else 

        printf("%d is not an Armstrong number", n); 

 

    return 0; 
}

}
