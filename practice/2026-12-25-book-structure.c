#include <stdio.h>

/* A structure groups related values under one type. */
struct Book {
    char title[40];
    int total_pages;
    int pages_read;
};

int main(void)
{
    struct Book book = {"C Basics", 120, 45};

    // Use the dot operator to access structure members.
    int remaining = book.total_pages - book.pages_read;

    printf("Book: %s\n", book.title);
    printf("Pages remaining: %d\n", remaining);

    // Try it: change pages_read to 120 and predict the output.
    return 0;
}
