*/
//maximum minimum finding in array
/*
#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int min, max;

    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    min = arr[0];
    max = arr[0];


    for (i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }


    printf("\nSmallest number = %d\n", min);
    printf("Largest number = %d\n", max);

    return 0;
}
