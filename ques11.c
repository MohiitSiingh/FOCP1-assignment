/*Q11. Develop a C program to traverse an array of scores, determine whether each score is even or 
odd using conditional logic, and store them into two separate arrays — even_array and odd_array. */
#include <stdio.h>

int main() {
    int scorelist[] = {45, 22, 99, 64, 87, 12, 33, 56};
    int even_array[8], odd_array[8];
    int i, even_index = 0, odd_index = 0;

    for (i = 0; i < 8; i++) {
        if (scorelist[i] % 2 == 0) {
            even_array[even_index] = scorelist[i];
            even_index++;
        } else {
            odd_array[odd_index] = scorelist[i];
            odd_index++;
        }
    }

    printf("Even scores list:\n");
    for (i = 0; i < even_index; i++) {
        printf("%d ", even_array[i]);
    }

    printf("\nOdd scores list:\n");
    for (i = 0; i < odd_index; i++) {
        printf("%d ", odd_array[i]);
    }

    return 0;
}