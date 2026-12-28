#include <stdio.h>

// Binary search works only when the array is sorted in ascending order.
// Return a zero-based index, or -1 if the target is not found.
int binary_search(const int values[], int size, int target)
{
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (values[mid] == target) {
            return mid;
        } else if (values[mid] < target) {
            left = mid + 1;  // Discard the lower half.
        } else {
            right = mid - 1; // Discard the upper half.
        }
    }

    return -1;
}

int main(void)
{
    const int values[] = {3, 8, 12, 19, 25, 31, 42};
    const int targets[] = {3, 19, 42, 20, 1, 50};
    int size = (int)(sizeof(values) / sizeof(values[0]));
    int count = (int)(sizeof(targets) / sizeof(targets[0]));

    for (int i = 0; i < count; i++) {
        int index = binary_search(values, size, targets[i]);

        if (index == -1) {
            printf("%d: not found\n", targets[i]);
        } else {
            printf("%d: found at index %d\n", targets[i], index);
        }
    }

    // Try it: insert 15 into its sorted position in values.
    // Add 15 to targets and predict its zero-based index.
    // Binary search takes O(log n) time and O(1) extra space.
    return 0;
}
