// Reverse and Original number are equal or not?
// Write a program to reverse a 4 digit number and compare it to the original number.

// Input Format

// Each test case will contain a number n where 1000<=n<=9999.
// Output Format

// For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
// Sample Input

// 1234
// Sample Output

// Not Equal

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,reverse;
    scanf("%d",&n);
   reverse=(n %10) * 1000 + ((n / 10) % 10) * 100 + ((n / 100) % 10) * 10 + n / 1000;
    if(n == reverse){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
