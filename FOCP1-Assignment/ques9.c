/*Q9. Design a C program to find the first occurrence of the score “99” in an array, focusing on linear 
search and data retrieval techniques. */
#include <stdio.h>

int main() {
    int scorelist[100], n, i, found = 0;

  
    printf("Enter number of scores: ");
    scanf("%d", &n);

    printf("Enter %d scores:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &scorelist[i]);
    }

    for (i = 0; i < n; i++) {
        if (scorelist[i] == 99) {
            printf("First occurrence of score 99 is at index %d (position %d)\n", i, i + 1);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Score 99 not found in the array.\n");
    }

    return 0;
}