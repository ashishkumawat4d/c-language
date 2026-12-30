#include <stdio.h>

int digit_sum(long number)
{
    // Base case: a single digit is already its own sum.
    if (number < 10) {
        return (int)number;
    }

    // Add the last digit and solve the same problem for the rest.
    return (int)(number % 10) + digit_sum(number / 10);
}

int main(void)
{
    long number;

    // Enter a non-negative integer with at most nine digits.
    if (scanf("%ld", &number) != 1 || number < 0 || number > 999999999L) {
        printf("Enter a number from 0 to 999999999.\n");
        return 1;
    }

    printf("Sum of digits: %d\n", digit_sum(number));

    // Example: 123 becomes 3 + digit_sum(12), then 3 + 2 + 1.
    // Try it: write another function that counts digits recursively.
    return 0;
}
