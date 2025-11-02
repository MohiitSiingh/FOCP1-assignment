/*Q4. Implement a C program to swap two numbers using four different methods, demonstrating 
diverse approaches such as arithmetic, bitwise XOR, pointer manipulation, and temporary variable 
usage — a key skill in memory and variable management. */
#include <stdio.h>

int main() {
    int a, b;

    //  Using Variable
    a = 10;
    b = 20;
    int temp = a;
    a = b;
    b = temp;
    printf("Temp Method: a = %d, b = %d\n", a, b);

    // Using Arithmetic Operators
    a = 10;
    b = 20;
    a = a + b;
    b = a - b;
    a = a - b;
    printf("Arithmetic Method: a = %d, b = %d\n", a, b);

    //  Using Bitwise XOR
    a = 10;
    b = 20;
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("XOR Method: a = %d, b = %d\n", a, b);

    //  Using Pointers
    a = 10;
    b = 20;
    int *p1 = &a;
    int *p2 = &b;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("Pointer Method: a = %d, b = %d\n", a, b);

    return 0;
}