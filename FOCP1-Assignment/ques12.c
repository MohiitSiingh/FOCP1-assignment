/*Q12. Develop a C program to find the maximum and minimum scores in an array, applying 
comparative logic for ranking and analysis. */
#include <stdio.h>

int main() {
    int scorelist[] = {45, 99, 76, 88, 64, 33, 100, 12};
    int i;
    int max = scorelist[0];
    int min = scorelist[0];
     i = 0;
while(i<8){
   
        if (scorelist[i] > max) {
            max = scorelist[i];
        }
        if (scorelist[i] < min) {
            min = scorelist[i];
        }
        i++;
    }

    printf("Max score : %d\n", max);
    printf("Min score : %d\n", min);

    return 0;
}