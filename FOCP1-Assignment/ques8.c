/*Q8. Develop a C program to generate the Fibonacci series up to ‘n’ terms, where each term is the 
sum of the two preceding ones. 
0, 1, 1, 2, 3, 5, 8, 13, ... 
*/
#include <stdio.h>

int main() {
    int n, i;
    int fst = 0, sec = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series up to %d terms:\n", n);

    for (i = 0; i < n; i++) {
        if (i == 0)
            printf("%d, ", fst);
        else if (i == 1)
            printf("%d, ", sec);
        else {
            next = fst + sec;
            printf("%d", next);
            if (i != n - 1) printf(", ");
            fst = sec;
            sec = next;
        }
    }

    printf("\n");
    return 0;
}