//  Three-Digit Number Analyzer

// Medium

// Problem Statement

// Write a C program that accepts a positive three-digit integer and performs the following operations:

// * Extracts its individual digits.
// * Calculates the sum of the digits.
// * Calculates the product of the digits.
// * Reverses the number.
// * Determines whether the original number is a palindrome.

// Use arithmetic and relational operators to perform these operations without loops or conditional statements.

// Sample Input 1

// 121

// Sample Output 1

// First Digit: 1
// Second Digit: 2
// Third Digit: 1
// Sum of Digits: 4
// Product of Digits: 2
// Reversed Number: 121
// Palindrome: Yes

// Sample Input 2

// 345

// Sample Output 2

// First Digit: 3
// Second Digit: 4
// Third Digit: 5
// Sum of Digits: 12
// Product of Digits: 60
// Reversed Number: 543

#include <stdio.h>

int main()
{
    int n, a, b, c;
    int sum, product, reverse;

    scanf("%d", &n);

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    sum = a + b + c;
    product = a * b * c;
    reverse = c * 100 + b * 10 + a;

    printf("First Digit: %d\n", a);
    printf("Second Digit: %d\n", b);
    printf("Third Digit: %d\n", c);
    printf("Sum of Digits: %d\n", sum);
    printf("Product of Digits: %d\n", product);
    printf("Reversed Number: %d\n", reverse);

    printf("Palindrome: %s\n",
           (n == reverse) ? "Yes" : "No");

    return 0;
}
// Palindrome: No
