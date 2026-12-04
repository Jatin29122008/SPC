// Employee Salary and Tax Calculator

// Medium

// Problem Statement

// A company wants to calculate the monthly salary of its employees. Write a C program that accepts an employee’s basic salary.

// The company provides House Rent Allowance (HRA) equal to 20% of the basic salary and Dearness Allowance (DA) equal to 15%.

// A Provident Fund (PF) deduction of 12% of the basic salary and a fixed professional tax of ₹200 are applied.

// Calculate the gross salary, total deductions, and net salary.

// Sample Input

// 30000

// Sample Output

// Basic Salary: 30000.00
// HRA: 6000.00
// DA: 4500.00
// Gross Salary: 40500.00
// PF Deduction: 3600.00
// Professional Tax: 200.00
// Total Deductions: 3800.00
// Net Salary: 36700.00

#include<stdio.h>
int main(){
    float basic,HRA,DA,PF;
    float tax =200, gross,deduction,net;

    scanf("%f",&basic);
    HRA = basic * 0.20;
    DA = basic * 0.15;
    gross = DA + HRA + basic;

    PF = basic * 0.12;
    deduction = PF + tax;
    net= gross-deduction;

    printf("Basic salary:%.2f\n",basic);
    printf("HRA:%.2f\n",HRA);
    printf("DA:%.2f\n",DA);
    printf("Gross Salary:%.2f\n",gross);
    printf("PF Deduction:%.2f\n",PF);
    printf("Professional Tax:%.2f\n",tax);
    printf("Total deduction:%.2f\n",deduction);
    printf("Net salary:%.2f\n",net);

    return 0;
}
