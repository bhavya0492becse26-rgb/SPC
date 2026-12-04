
// Aim: To find all duplicate elements in an array of integers.
// Concepts Used: 1D array, nested for loop, if condition.

#include <stdio.h>

int main()
{
    int a[100], n, i, j, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
                break;
        }

        if(j == i)
        {
            for(j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if(found == 0)
        printf("No duplicates");

    return 0;
}
