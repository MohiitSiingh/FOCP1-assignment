/*Q15. Write a C program to cyclically rotate the array clockwise by one position, applying array 
transformation logic used in scheduling and encryption. 
Input: arr[] = {1, 2, 3, 4, 5}  
Output: arr[] = {5, 1, 2, 3, 4} 
Input: arr[] = {2, 3, 4, 5, 1} 
Output: {1, 2, 3, 4, 5} */
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    int i, a;

    a = arr[n - 1];

    for (i = n - 1; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    arr[0] = a;

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}