#include <stdio.h>

#define ROWS 2
#define COLS 3

// Add corresponding elements of two matrices of the same size.
void add_matrices(const int a[ROWS][COLS], const int b[ROWS][COLS],
                  int sum[ROWS][COLS])
{
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            sum[row][col] = a[row][col] + b[row][col];
        }
    }
}

int main(void)
{
    const int a[ROWS][COLS] = {{1, 2, 3}, {4, 5, 6}};
    const int b[ROWS][COLS] = {{6, 5, 4}, {3, 2, 1}};
    int sum[ROWS][COLS];

    add_matrices(a, b, sum);

    printf("Sum of the matrices:\n");
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            printf("%d%s", sum[row][col], col == COLS - 1 ? "\n" : " ");
        }
    }

    // Try it: change one element of b to a negative number.
    // Predict which element of the result will change.
    return 0;
}
