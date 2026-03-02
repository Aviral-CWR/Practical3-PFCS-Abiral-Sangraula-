#include <stdio.h>

int main(void) {
    int today, futureDays, futureDay;

    printf("Enter today's day (0=Sunday ... 6=Saturday): ");
    if (scanf("%d", &today) != 1 || today < 0 || today > 6) {
        printf("Invalid input. Enter a number between 0 and 6.\n");
        return 1;
    }

    printf("Enter number of days after today: ");
    if (scanf("%d", &futureDays) != 1 || futureDays < 0) {
        printf("Invalid input. Enter a non-negative number.\n");
        return 1;
    }

    // Modulo ensures result always stays between 0–6
    futureDay = (today + futureDays) % 7;

    printf("The future day is: %d\n", futureDay);

    return 0;
}