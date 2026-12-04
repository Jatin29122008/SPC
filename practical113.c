//  Smart Parking Fee Calculator

// Medium

// Problem Statement

// A shopping mall charges parking fees based on the duration of parking.

// The parking rates are:

// * Car: ₹30 per hour
// * Two-wheeler: ₹15 per hour

// Any partially completed hour is charged as a full hour.

// Write a C program that accepts the vehicle type (1 for car and 2 for two-wheeler), entry time, and exit time in hours and minutes using a 24-hour clock.

// Calculate the total parking duration and parking fee using arithmetic and conditional operators.

// Assume the vehicle enters and exits on the same day, the exit time is later than the entry time, and the vehicle type is valid.

// Sample Input

// 1
// 10 30
// 13 45

// Sample Output

// Vehicle Type: Car
// Parking Duration: 3 Hours 15 Minutes
// Chargeable Hours: 4
// Parking Rate: 30

#include <stdio.h>

int main()
{
    int type, h1, m1, h2, m2;
    int start, end, duration;
    int hours, minutes, chargeable, rate;

    scanf("%d", &type);
    scanf("%d %d", &h1, &m1);
    scanf("%d %d", &h2, &m2);

    start = h1 * 60 + m1;
    end = h2 * 60 + m2;

    duration = end - start;
    hours = duration / 60;
    minutes = duration % 60;

    chargeable = (duration + 59) / 60;
    rate = (type == 1) ? 30 : 15;

    printf("Vehicle Type: %s\n",
           (type == 1) ? "Car" : "Two-wheeler");
    printf("Parking Duration: %d Hours %d Minutes\n",
           hours, minutes);
    printf("Chargeable Hours: %d\n", chargeable);
    printf("Parking Rate: %d\n", rate);
    printf("Total Parking Fee: %d\n",
           chargeable * rate);

    return 0;
}
// Total Parking Fee: 120
