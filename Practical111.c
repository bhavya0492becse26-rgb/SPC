Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary representation, including leading zeros. Use the right shift (>>) and bitwise AND (&) operators.


#include <stdio.h>

int main()
{
    int N, i;

    printf("Enter an integer (0-255): ");
    scanf("%d", &N);

    if (N < 0 || N > 255)
    {
        printf("Invalid input");
    }
    else
    {
        for (i = 7; i >= 0; i--)
        {
            printf("%d", (N >> i) & 1);
        }
    }

    return 0;
}
