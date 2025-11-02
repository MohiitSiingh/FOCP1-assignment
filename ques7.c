/*Q7. Develop a C program to print a binary pyramid pattern. 
0             0 
01           01 
010       010  
0101    0101  
0101001010 */
#include <stdio.h>
#include <string.h>

int main() {
    int rows = 5;
    char binary[100] = "";  

    for (int i = 1; i <= rows; i++) {
        
        for (int j = 0; j < i; j++) {
            char bit = (j % 2 == 0) ? '0' : '1';
            binary[j] = bit;
        }
        binary[i] = '\0';  
        printf("%s", binary);

        int spaces = (rows - i) * 2;
        for (int s = 0; s < spaces; s++) {
            printf(" ");
        }

        printf("%s\n", binary);
    }
    return 0;
}