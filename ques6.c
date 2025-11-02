/*Q6. Create a C program that allows the user to convert between Binary and Decimal systems based 
on their choice, showcasing understanding of data encoding and computer number systems used in 
hardware-level design. */
#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    printf("Choose conversion type:\n");
    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        long long binary;
        int decimal = 0, base = 1, rem;

        printf("Enter a binary number: ");
        scanf("%lld", &binary);

        while (binary > 0) {
            rem = binary % 10;
            decimal += rem * base;
            binary /= 10;
            base *= 2;
        }

        printf("Decimal equivalent: %d\n", decimal);
    } 
    else if (choice == 2) {
        int decimal;
        long long binary = 0;
        int rem, base = 1;

        printf("Enter a decimal number: ");
        scanf("%d", &decimal);

        while (decimal > 0) {
            rem = decimal % 2;
            binary += rem * base;
            decimal /= 2;
            base *= 10;
        }

        printf("Binary equivalent: %lld\n", binary);
    } 
    else {
        printf("Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}