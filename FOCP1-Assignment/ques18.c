/*Q18. Develop a program to identify and print duplicate elements in an array, or print “-1” if no 
duplicates exist, applying frequency detection and data validation. 
Examples:  
Input: {2, 10,10, 100, 2, 10, 11,2,11,2} 
Output: 2 10 11 
Input: {5, 40, 1, 40, 100000, 1, 5, 1} 
Output: 5 40 1 
*/
#include <stdio.h>

int main() {
    int a[] = {2, 10, 10, 100, 2, 10, 11, 2, 11, 2};
    int n = 10;
    int i, j, print;

    for (i = 0; i < n; i++) {
        print = 0;
        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                print = 1;
                break;
            }
        }

        if (print == 1)
            continue;

        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                break;
            }
        }
    }

    return 0;
}