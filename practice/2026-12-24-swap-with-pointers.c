#include <stdio.h>

void swap(int *a, int *b)
{
    // Dereference the pointers to read and change the original variables.
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int first = 8;
    int second = 3;

    printf("Before: %d %d\n", first, second);

    // Pass addresses so swap can change both numbers.
    swap(&first, &second);

    printf("After: %d %d\n", first, second);

    // Try it: set first to -5 and second to 0, then run again.
    return 0;
}
