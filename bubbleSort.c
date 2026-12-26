#include <stdio.h>

int main(void) {
    int a[] = {2, 6, 8, 3, 6, 2, 9, 3, 1};
    int n = sizeof a / sizeof a[0];

    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            // Change '>' to '<' for descending order
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        // If no swaps occurred in this pass, the array is already sorted
        if (swapped == 0) {
            break;
        }
    }
    printf("Sorted array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}