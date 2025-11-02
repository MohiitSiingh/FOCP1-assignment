/*Q17. Design a C program to delete an element from the front, middle, or end of an array, and print 
the array before and after deletion.*/
#include <stdio.h>

int main() {
    int a[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int i, postion;

    printf("Original array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nEnter position to delete (0 for front, %d for end, %d for middle): ", n - 1, n / 2);
    scanf("%d", &postion);

    if (postion < 0 || postion >= n) {
        printf("Invalid position\n");
        return 1;
    }

    for (i = postion; i < n - 1; i++) {
        a[i] = a[i + 1];
    }

    n--;

    printf("Array after deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}