Read integers one at a time until a 0 is entered. The 0 is only a stop signal and is not part of the data. Using a do-while loop, find the count of numbers entered (excluding 0), their sum, and the maximum value. If the very first number is 0, there is no data


#include <stdio.h>
int main()
{
    int a, count = 0, sum = 0, max;
    scanf("%d", &a);
    if (a == 0)
    {
      printf("No numbers entered");
    }
    else
    {
        max = a;
        do
        {
            count++;
            sum += a;
            if (a > max)
           {
               max = a;
            }
            scanf("%d", &a);
        } while (a != 0);
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n", max);
    }
    return 0;
}
