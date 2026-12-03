// Student Grade
// A university calculates the grade of a student as per the below rule

// Grade is A - if total marks are >= 75.

// Grade is B - if total marks are >= 60 and < 75

// Grade is C - if total marks are >= 55 and < 60

// Grade is D - if total marks are >= 50 and < 55.

// Grade is E - if total marks < 50.

// Write a program to calculate and print the grade of the student.

// Input Format:

// Input will contain the total marks m of the students where 0<=m<=100.
// Output Format:

// Print the grade of the student.
// Sample Input 1

// 78
// Sample Output 1

// A
// Sample Input 2

// 47
// Sample Output 2

// E

#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int marks;
    scanf("%d", &marks);
    if(marks>=75){
        printf("A");
    }
     else if(marks>=60 && marks<75){
        printf("B");
    }
    else if(marks>=55 && marks<60){
        printf("C");
    }
    else if(marks>=50 && marks<55){
        printf("D");
    }
    else{
        printf("E");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
