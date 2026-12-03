// Reverse a 4 digit number
// Write a program to reverse a 4 digit number.

// Input

// Each test case will contain a number n where 1000<=n<=9999.
// Output

// For each input case, calculate and print the reverse of the number.
// Sample Input

// 1234
// Sample Output

// 4321

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,rev =0;
    scanf("%d",&n);
    rev = (n%10)*1000+((n/10) % 10)*100+((n/100)%10)*10 +(n/1000);
          printf("%d",rev);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
