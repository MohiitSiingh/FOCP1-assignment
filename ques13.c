/*Q13. Design a C program to find a peak element that is not smaller than its neighbours.*/
#include <stdio.h>

int main() {
    int arr[] = {5, 10, 20, 15, 7, 25, 18};
    int n = 7;
    int i;

    for (i = 0; i < n; i++) {
        if ((i == 0 || arr[i] >= arr[i - 1]) &&
            (i == n - 1 || arr[i] >= arr[i + 1])) {
            printf("Peak element is: %d\n", arr[i]);
            break;
        }
    }

    return 0;
}