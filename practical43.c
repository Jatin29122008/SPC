// Frequency of Each Element
// Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// One line per distinct element: the element and its frequency, separated by a space.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 7
// 4 2 4 5 2 4 9
// Sample Output

// 4 3
// 2 2
// 5 1
// 9 1

#include <stdio.h> 
int main(){
 int n,count,item;
 scanf("%d",&n);
    int a[n];
 for(int i=0;i<n;i++){
    scanf("%d",&a[i]);      
 }
    for(int i=0;i<n;i++){
        count=0;
        item=1;      
        for(int j=0;j<n;j++){
            if(a[i]==a[j]){
                count++;
                if(j<i){
                    item=0;
                }
            }        
        }
        if(item==1){
            printf("%d %d\n", a[i], count);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
