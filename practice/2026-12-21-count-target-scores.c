#include <stdio.h>

int main(void)
{
    int scores[] = {28, 35, 42, 35, 19};
    int target = 35;
    int count = 0;

    /* Divide the array size by the size of one element. */
    size_t length = sizeof scores / sizeof scores[0];

    for (size_t i = 0; i < length; i++) {
        if (scores[i] >= target) {
            count++;
        }
    }

    printf("Scores at or above %d: %d\n", target, count);

    /* Try it: change target to 36. Predict what happens to both 35s. */
    return 0;
}
