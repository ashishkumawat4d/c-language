#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>

int main(void)
{
    size_t words = 0;
    bool in_word = false;
    int ch;

    // Read one line. Spaces and tabs both separate words.
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (isspace(ch)) {
            in_word = false;
        } else if (!in_word) {
            // Only the first character of each word adds to the count.
            words++;
            in_word = true;
        }
    }

    printf("Words: %zu\n", words);

    // Example: "  learn   C today  " has 3 words.
    // Try it: also count the characters that are not whitespace.
    return 0;
}
