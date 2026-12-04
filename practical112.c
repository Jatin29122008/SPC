//  University Scholarship Eligibility System

// Challenging

// Problem Statement

// A university provides scholarships based on students’ academic performance and family income.

// Write a C program that accepts a student’s percentage, annual family income, and attendance percentage.

// The scholarship rules are:

// Academic percentage	Annual family income	Attendance	Scholarship
// ≥ 85%	≤ ₹3,00,000	≥ 75%	50%
// ≥ 75%	≤ ₹5,00,000	≥ 75%	25%
// Otherwise	—	—	0%

// Students satisfying both scholarship categories receive the higher scholarship.

// Use relational, logical, and nested conditional operators to determine the scholarship percentage.

// Assume the annual tuition fee is ₹1,20,000. Calculate the scholarship amount and remaining tuition fee.

// Sample Input 1

// 88
// 250000
// 82

// Sample Output 1

// Scholarship Percentage: 50%
// Tuition Fee: 120000.00
// Scholarship Amount: 60000.00
// Remaining Tuition Fee: 60000.00

// Sample Input 2

// 78
// 400000
// 80

// Sample Output 2

// Scholarship Percentage: 25%
// Tuition Fee: 120000.00
// Scholarship Amount: 30000.00
// Remaining Tuition Fee: 90000.00

// Sample Input 3

// 90
// 600000
// 85

// Sample Output 3

// Scholarship Percentage: 0%
// Tuition Fee: 120000.00
// Scholarship Amount: 0.00
// Remaining Tuition Fee: 120000.00


#include <stdio.h>

int main()
{
    float percentage, income, attendance;
    float tuition = 120000;
    float scholarship, amount, remaining;

    scanf("%f %f %f", &percentage, &income, &attendance);

    scholarship =
        (percentage >= 85 && income <= 300000 &&
         attendance >= 75) ? 50 :
        (percentage >= 75 && income <= 500000 &&
         attendance >= 75) ? 25 : 0;

    amount = tuition * scholarship / 100;
    remaining = tuition - amount;

    printf("Scholarship Percentage: %.0f%%\n", scholarship);
    printf("Tuition Fee: %.2f\n", tuition);
    printf("Scholarship Amount: %.2f\n", amount);
    printf("Remaining Tuition Fee: %.2f\n", remaining);

    return 0;
}


