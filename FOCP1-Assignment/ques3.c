
#include <stdio.h>
/*Q3. Design a C program to subtract two integers without using the minus (-) operator, applying 
bitwise operators. Highlight how such logic can be used in low-level arithmetic operations in 
embedded systems or processors. */
//  bitwise logic
int subtract(int a, int b) {
    // Two's complement of b = ~b + 1
    int neg_b = ~b + 1;
    return a + neg_b; // Equivalent to a - b
}

int main() {
    int x = 15, y = 6;
    int result = subtract(x, y);
    printf("%d - %d = %d\n", x, y, result);
    return 0;
}

   