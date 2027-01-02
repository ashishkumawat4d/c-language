#include <stdio.h>

#define ROWS 2
#define COLS 3

void transpose(const int matrix[ROWS][COLS], int result[COLS][ROWS])
{
    for (int row = 0; row < ROWS; row++) {
        for (int col = 0; col < COLS; col++) {
            // Each row of the original becomes a column of the result.
            result[col][row] = matrix[row][col];
        }
    }
}

int main(void)
{
    const int matrix[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int result[COLS][ROWS];

    transpose(matrix, result);

    // A 2 x 3 matrix becomes a 3 x 2 matrix.
    printf("Transpose (%d x %d):\n", COLS, ROWS);
    for (int row = 0; row < COLS; row++) {
        for (int col = 0; col < ROWS; col++) {
            printf("%d%s", result[row][col], col == ROWS - 1 ? "\n" : " ");
        }
    }

    // Try it: replace 3 with -7. Where will -7 appear in the output?
    return 0;
}
