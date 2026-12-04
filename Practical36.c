Write a program to add one to each digit of a number.

int main()
{
    int N, n;
    scanf("%d", &N);
    while(N--)
    {
        scanf("%d", &n);
        int rev = 0, place = 1;
        while(n > 0)
        {
            int digit = n % 10;
            digit = digit + 1;
            rev = rev * 100 + digit;   // stores modified digits
            n = n / 10;
        }
        int result = 0;
        while(rev > 0)
        {
            int part = rev % 100;
            result = result * 10 + part;
            rev = rev / 100;
        }
        printf("%d\n", result);
    }
    return 0;
}
