#include <stdio.h>

int main(void)
{
    char text[] = "C practice";
    size_t length = 0;

    // A C string ends with the null character '\0'.
    while (text[length] != '\0') {
        length++;
    }

    printf("Characters: %zu\n", length);
    printf("Array bytes: %zu\n", sizeof text);

    // The array needs one extra byte for '\0'.
    // Try it: replace "C practice" with "" and predict both results.
    return 0;
}
