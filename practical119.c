// Smart Electricity Bill Calculator

// Easy

// Problem Statement

// An electricity company wants to generate monthly bills automatically. Write a C program that accepts the previous and current electricity meter readings.

// Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.

// Display the total payable amount.

// Sample Input

// 1250
// 1500

// Sample Output

// Units Consumed: 250
// Energy Charges: 1625.00
// Maintenance Charges: 150.00
// Electricity Duty: 81.25
// Total Bill: 1856.25

#include<stdio.h>
int main(){
    int previous,current,units;
    float energy ,duty,rate;
    scanf("%d %d",&previous,&current);

    units= current-previous;
    energy = units * 6.50;
    duty = energy * 0.05;
    rate = energy+150+duty;

    printf("units consumed: %d\n",units );
    printf("energy charges:%.2f\n",energy);
    printf("Electricity duty:%.2f\n",duty);
    printf("Maintance charge:150.00\n");
    printf("Total BILL:%.2f",rate);

    return 0;
}
