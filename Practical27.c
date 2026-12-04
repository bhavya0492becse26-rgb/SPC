
// Aim: To demonstrate string functions using a menu-driven program.
// Concepts Used: Strings, string.h, strlen(), strcat(), strcpy(), strcmp(), user-defined reverse function, switch case, do-while loop.

#include <stdio.h>
#include <string.h>

void reverse(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str1[100], str2[100], copy[100];
    int choice;

    do
    {
        printf("\n\nSTRING OPERATIONS MENU");
        printf("\n1. Find Length");
        printf("\n2. Concatenate Strings");
        printf("\n3. Copy String");
        printf("\n4. Compare Strings");
        printf("\n5. Reverse String");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);

                printf("Length = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);

                strcpy(copy, str1);

                printf("Copied string = %s", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");

                break;

            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);

                reverse(str1);

                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}
