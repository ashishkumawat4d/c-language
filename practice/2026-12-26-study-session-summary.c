#include <stdio.h>

struct Session {
    char subject[20];
    int minutes;
};

int main(void)
{
    struct Session sessions[] = {
        {"C programming", 45},
        {"Maths", 30},
        {"Python", 60}
    };

    int count = sizeof sessions / sizeof sessions[0];
    int total = 0;
    int longest = 0;

    // An array of structures keeps each subject with its study time.
    for (int i = 0; i < count; i++) {
        total += sessions[i].minutes;
        if (sessions[i].minutes > sessions[longest].minutes) {
            longest = i;
        }
    }

    printf("Total study time: %d minutes\n", total);
    printf("Longest session: %s (%d minutes)\n",
           sessions[longest].subject, sessions[longest].minutes);

    // Try it: make the Maths session 75 minutes and predict both results.
    return 0;
}
