// Reverse Each Word of a Sentence bookmark_border
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

// Input Format

// A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
// Output Format

// The sentence with every word reversed.
// Constraints

// 1 ≤ length of sentence ≤ 200
// Sample Input

// Hello World
// Sample Output

// olleH dlroW
#include <stdio.h>
#include <string.h>

int main()
{
    char str[201];
    int i, start = 0, end, temp;

    fgets(str, sizeof(str), stdin);

    int len = strlen(str);

    if(str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
        len--;
    }

    for(i = 0; i <= len; i++)
    {
        if(str[i] == ' ' || str[i] == '\0')
        {
            end = i - 1;

            while(start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            start = i + 1;
        }
    }

    printf("%s", str);

    return 0;
}
