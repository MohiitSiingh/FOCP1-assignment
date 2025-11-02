/*Q16. Implement a C program to insert an element at the front, middle, or end of an array, and print 
the array before and after insertion. */
#include <stdio.h>

int main() {
    int a[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int i, postion, value;

    printf("Original array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nEnter value to insert: ");
    scanf("%d", &value);

    printf("Enter position (0 for front, %d for end, %d for middle): ", n, n/2);
    scanf("%d", &postion);

    for (i = n; i > postion; i--) {
        a[i] = a[i - 1];
    }

    a[postion] = value;
    n++;

    printf("Array after insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}