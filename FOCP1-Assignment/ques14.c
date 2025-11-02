/*Q14. Develop a C program to count the number of prime numbers in an array. */
#include <stdio.h>

int main() {
    int arr[] = {3, 4, 7, 10, 13, 17, 20, 23};
    int n = 8;
    int i, j, count = 0, flag;

    for (i = 0; i < n; i++) {
        if (arr[i] < 2)
            continue;

        flag = 1;
        for (j = 2; j * j <= arr[i]; j++) {
            if (arr[i] % j == 0) {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            count++;
    }

    printf("Total prime numbers: %d\n", count);
    return 0;
}