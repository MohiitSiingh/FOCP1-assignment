#include <stdio.h>

int main() {
    int nums1[6] = {1, 2, 3, 0, 0, 0};
    int m = 3;
    int nums2[3] = {2, 5, 6};
    int n = 3;

    int i = m - 1;
    int j = n - 1;

    // Merge from the back using i + j + 1 instead of k
    while (i >= 0 && j >= 0) {
        if (nums1[i] > nums2[j]) {
            nums1[i + j + 1] = nums1[i];
            i--;
        } else {
            nums1[i + j + 1] = nums2[j];
            j--;
        }
    }

    // Copy remaining elements from nums2
   

    // Print the merged array
    for (int x = 0; x < m + n; x++) {
        printf("%d ", nums1[x]);
    }

    return 0;
}