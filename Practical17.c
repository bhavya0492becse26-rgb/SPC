// Aim: To print the first 10 Fibonacci numbers.
// Concepts Used: for loop, variables.

#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
// Aim: To find the sum of even numbers from 1 to N.
// Concepts Used: for loop, if condition.

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
            sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}
// Aim: To demonstrate break, continue and goto statements.
// Concepts Used: for loop, break, continue, goto.

#include <stdio.h>

int main()
{
    int i;

    printf("Break demonstration:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            break;

        printf("%d ", i);
    }

    printf("\nContinue demonstration:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            continue;

        printf("%d ", i);
    }

    printf("\nGoto demonstration:\n");

    i = 1;

start:

    printf("%d ", i);
    i++;

    if(i <= 5)
        goto start;

    return 0;
}
