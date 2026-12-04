// Online Shopping Discount Calculator

// Medium

// Problem Statement

// An online shopping platform offers a 10% discount on purchases of ₹5,000 or more and a 5% discount on smaller purchases.

// Write a C program that accepts the total purchase amount and calculates the applicable discount using the conditional operator.

// After applying the discount, add 18% GST to the discounted amount and display the final payable amount.

// Sample Input

// 6000

// Sample Output

// Purchase Amount: 6000.00
// Discount Percentage: 10
// Discount Amount: 600.00
// Amount After Discount: 5400.00
// GST: 972.00
// Final Payable Amount: 6372.00
#include <stdio.h>

int main()
{
    float amount, discountPercent, discount;
    float afterDiscount, gst, finalAmount;

    scanf("%f", &amount);

    discountPercent = (amount >= 5000) ? 10 : 5;

    discount = amount * discountPercent / 100;
    afterDiscount = amount - discount;
    gst = afterDiscount * 0.18;
    finalAmount = afterDiscount + gst;

    printf("Purchase Amount: %.2f\n", amount);
    printf("Discount Percentage: %.0f\n", discountPercent);
    printf("Discount Amount: %.2f\n", discount);
    printf("Amount After Discount: %.2f\n", afterDiscount);
    printf("GST: %.2f\n", gst);
    printf("Final Payable Amount: %.2f\n", finalAmount);

    return 0;
}
