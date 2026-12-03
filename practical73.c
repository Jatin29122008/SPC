// Calculate amount using compound interest
// Write a program to calculate the amount using compound interest .

// Input Format

// Each test case contains three floating numbers denoting principle amount, rate and time.
// Output Format

// Print the amount upto 1(one) decimal point as shown below.
// Sample Input

// 1000 5 2
// Sample output

// 1102.5

#include <stdio.h>
int main()
{
double principal,rate,time,amount;
    scanf("%lf %lf %lf",&principal ,&rate, &time);
    amount= principal*pow((1+rate/100),time);
    printf("%.1f", amount);
    return 0;
}
