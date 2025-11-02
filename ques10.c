/*Q10. Implement a program to find who and how many students scored “99” in the marks array, 
emphasising data scanning and frequency counting. */
#include <stdio.h>

int main() {
    int marks[] = {99, 85, 99, 76, 99, 88, 99};
    char *names[] = {"Amit", "Bhavna", "Chirag", "Deepa", "Eshan", "Farah", "Gaurav"};
    int i;
    int count_num = 0;

    for (i = 0; i < 7; i++) {
        if (marks[i] == 99) {
            printf("%s scored 99\n", names[i]);
            count_num = count_num + 1;
        }
    }

    printf("Total students who scored 99: %d\n", count_num);
    return 0;
}