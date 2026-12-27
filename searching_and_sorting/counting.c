#include <stdio.h>
#include <stdlib.h>

void countingSort(int arr[], int size, int maxValue) {
    int *count = calloc(maxValue + 1, sizeof(int));
    int *sorted = malloc(size * sizeof(int));

    if (count == NULL || sorted == NULL) {
        printf("Memory allocation failed!\n");
        free(count);
        free(sorted);
        return;
    }

    // Count occurrences of each value
    for (int i = 0; i < size; i++) {
        count[arr[i]]++;
    }

    // Calculate cumulative counts
    for (int i = 1; i <= maxValue; i++) {
        count[i] += count[i - 1];
    }

    // Place elements into sorted positions
    for (int i = size - 1; i >= 0; i--) {
        int value = arr[i];
        sorted[count[value] - 1] = value;
        count[value]--;
    }

    // Copy sorted elements back
    for (int i = 0; i < size; i++) {
        arr[i] = sorted[i];
    }

    free(count);
    free(sorted);
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {4, 2, 5, 2, 1, 4, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: ");
    displayArray(arr, size);

    countingSort(arr, size, 5);

    printf("Sorted Array: ");
    displayArray(arr, size);

    return 0;
}
