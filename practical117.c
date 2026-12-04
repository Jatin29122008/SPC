// Time Conversion and Digital Clock

// Easy

// Problem Statement

// A digital clock application receives the total number of seconds elapsed since midnight.

// Write a C program that converts the given number of seconds into hours, minutes, and seconds using arithmetic operators.

// Display the result in HH:MM:SS format. Assume the input is between 0 and 86399.

// Sample Input

// 36725

// Sample Output

// Time: 10:12:05

#include <stdio.h>

int main()
{
    int seconds, hours, minutes, remaining;

    scanf("%d", &seconds);

    hours = seconds / 3600;
    remaining = seconds % 3600;
    minutes = remaining / 60;
    remaining = remaining % 60;

    printf("Time: %02d:%02d:%02d\n",
           hours, minutes, remaining);

    return 0;
}
