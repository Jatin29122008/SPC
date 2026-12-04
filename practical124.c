// Find the Digital Root Using Recursion
// Problem: Keep adding the digits of a number until a single digit remains.

// Example: 9875 → 9+8+7+5 = 29 → 2+9 = 11 → 1+1 = 2

#include <stdio.h>

int sum(int n)
{
    if(n == 0)
        return 0;

    return n % 10 + sum(n / 10);
}

int digitalRoot(int n)
{
    if(n < 10)
        return n;

    return digitalRoot(sum(n));
}

int main()
{
    int n;
    scanf("%d", &n);

    printf("%d", digitalRoot(n));

    return 0;
}
