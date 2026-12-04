Second Largest Element in an Array
// Problem: Find the second largest distinct element without sorting the array.
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int first, second;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    first = second = -999999;

    for(i = 0; i < n; i++)
    {
        if(a[i] > first)
        {
            second = first;
            first = a[i];
        }
        else if(a[i] > second && a[i] != first)
        {
            second = a[i];
        }
    }

    if(second == -999999)
        printf("Second largest not found");
    else
        printf("%d", second);

    return 0;
}
