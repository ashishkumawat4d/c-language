#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool is_leap_year(int year)
{
    // Century years need to be divisible by 400, not just by 4.
    if (year % 100 == 0) {
        return year % 400 == 0;
    }

    return year % 4 == 0;
}

int main(void)
{
    char input[32];

    // Read a four-digit year, for example 2028.
    if (fgets(input, sizeof input, stdin) == NULL) {
        return 1;
    }

    // Remove the line ending and check for exactly four digits.
    input[strcspn(input, "\r\n")] = '\0';
    size_t digits = strspn(input, "0123456789");
    if (digits != 4 || strlen(input) != 4 || input[0] == '0') {
        printf("Enter a year from 1000 to 9999.\n");
        return 1;
    }

    int year = atoi(input);
    int days = is_leap_year(year) ? 29 : 28;
    printf("February %d has %d days.\n", year, days);

    // Try it: compare 1900 and 2000. Why are the answers different?
    return 0;
}
