#include <stdio.h>

#define MAX_SIZE 100

void bubble_sort(int values[], int size)
{
    for (int pass = 0; pass < size - 1; pass++) {
        int swapped = 0;

        // After each pass, the largest remaining value is at the end.
        for (int j = 0; j < size - 1 - pass; j++) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
                swapped = 1;
            }
        }

        // No swaps means the array is already sorted.
        if (!swapped) {
            break;
        }
    }
}

int main(void)
{
    int values[MAX_SIZE];
    int size;

    // Input the number of values, followed by the values themselves.
    if (scanf("%d", &size) != 1 || size < 1 || size > MAX_SIZE) {
        printf("Enter a size from 1 to %d.\n", MAX_SIZE);
        return 1;
    }

    for (int i = 0; i < size; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Expected an integer.\n");
            return 1;
        }
    }

    bubble_sort(values, size);

    printf("Sorted array:");
    for (int i = 0; i < size; i++) {
        printf(" %d", values[i]);
    }
    printf("\n");

    // Try it: change the comparison to < for descending order.
    // Worst-case time: O(n^2). Extra space: O(1).
    return 0;
}
