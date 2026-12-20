#include <stdio.h>

int main(void)
{
    int rows = 5;
    int total_seats = 0;

    // Row 1 has one seat, row 2 has two, and so on.
    for (int row = 1; row <= rows; row++) {
        total_seats += row;
        printf("Row %d: %d seats so far\n", row, total_seats);
    }

    printf("Total seats: %d\n", total_seats);

    // Try it: set rows to 3. Predict the running totals before you run it.
    return 0;
}
