/*To write a C program to take user input of name, age, and marks in three subjects and print the details in a formatted way. */
#include <stdio.h> 

 

int main() 

{ 

    char name[50]; 

    int age; 

    float mark1, mark2, mark3; 

 

    printf("Enter Name: "); 

    scanf("%s", name); 

 

    printf("Enter Age: "); 

    scanf("%d", &age); 

 

    printf("Enter Marks in Subject 1: "); 

    scanf("%f", &mark1); 

 

    printf("Enter Marks in Subject 2: "); 

    scanf("%f", &mark2); 

 

    printf("Enter Marks in Subject 3: "); 

    scanf("%f", &mark3); 

 

    printf("\n--- Student Details ---\n"); 

    printf("Name  : %s\n", name); 

    printf("Age   : %d\n", age); 

    printf("Subject 1 Marks : %.2f\n", mark1); 

    printf("Subject 2 Marks : %.2f\n", mark2); 

    printf("Subject 3 Marks : %.2f\n", mark3); 

 

    return 0; 

} 
