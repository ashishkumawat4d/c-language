#include <stdio.h>

int main(void)
{
    puts("Choose a study mode: R for review, P for practice.");
    int choice = getchar();  // getchar returns int so it can also represent EOF.

    if (choice == 'R' || choice == 'r') {
        puts("Review: read one example and explain it aloud.");
    } else if (choice == 'P' || choice == 'p') {
        puts("Practice: write a small program without looking at your notes.");
    } else {
        puts("Enter R or P as the first character.");
        return 1;
    }

    // Try it: add an option Q for a quick quiz.
    return 0;
}
