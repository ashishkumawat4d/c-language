#include <stdio.h>

/* Parameters a and b receive values from the caller. */
int max_of_two(int a, int b)
{
    if (a > b) {
        return a;
    }
    return b;
}

int main(void)
{
    int first = 12;
    int second = 7;

    // Save the returned value in a variable.
    int larger = max_of_two(first, second);
    printf("Larger number: %d\n", larger);

    // Call the same function with different arguments.
    printf("Larger number: %d\n", max_of_two(-3, -8));

    // Try it: set first and second to 5. What will the first call return?
    return 0;
}
