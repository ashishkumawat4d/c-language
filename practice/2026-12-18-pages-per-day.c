#include <stdio.h>

int main(void)
{
    int total_pages = 10;
    int study_days = 4;

    int whole_pages = total_pages / study_days;
    int leftover_pages = total_pages % study_days;

    // Convert one operand before dividing to keep the fractional part.
    double daily_average = (double)total_pages / study_days;

    printf("Whole pages per day: %d\n", whole_pages);
    printf("Pages left over: %d\n", leftover_pages);
    printf("Average pages per day: %.2f\n", daily_average);

    // Try it: set total_pages to 12, then 3. Predict all three lines.
    return 0;
}
