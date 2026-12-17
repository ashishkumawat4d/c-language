#include <stdio.h>

int find_first(const int numbers[], int size, int target)
{
    for (int i = 0; i < size; i++) {
        if (numbers[i] == target) {
            return i;
        }
    }
    return -1;
}

int main(void)
{
    int numbers[] = {4, 9, 4, 1};
    int size = sizeof numbers / sizeof numbers[0];
    int target;

    printf("Number to find: ");
    if (scanf("%d", &target) != 1) {
        printf("Enter a whole number.\n");
        return 1;
    }

    /* Stop at the first match, even if the number appears twice. */
    int index = find_first(numbers, size, target);
    if (index == -1) {
        printf("%d is not in the array.\n", target);
    } else {
        printf("First match at index %d.\n", index);
    }

    return 0;
}
