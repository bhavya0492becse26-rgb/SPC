A /*To Check whether an alphabet is a vowel or consonant using switch case */
#include <stdio.h> 

 

int main() 

{ 

    char ch; 

 

    printf("Enter an alphabet: "); 

    scanf(" %c", &ch); 

 

    switch(ch) 

    { 

        case 'a': 

        case 'e': 

        case 'i': 

        case 'o': 

        case 'u': 

        case 'A': 

        case 'E': 

        case 'I': 

        case 'O': 

        case 'U': 

            printf("Vowel"); 

            break; 

 

        default: 

            if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) 

                printf("Consonant"); 

            else 
              printf("Invalid input"); 

    } 

 

    return 0; 

}

B/*To Check whether a number is positive, negative or zero using switch case */
    #include <stdio.h> 

 

int main() 

{ 

    int n; 

 

    printf("Enter a number: "); 

    scanf("%d", &n); 

 

    switch(n > 0) 

    { 

        case 1: 

            printf("Positive number"); 

            break; 

 

        case 0: 

            switch(n < 0) 

            { 

                case 1: 

                    printf("Negative number"); 

                    break; 

 

                case 0: 

                    printf("Zero"); 

                    break; 

            } 

            break; 

    } 

 

    return 0; 

}

              
