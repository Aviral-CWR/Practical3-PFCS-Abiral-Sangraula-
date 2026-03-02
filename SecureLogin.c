#include <stdio.h>

#define CORRECT_PIN 1234
#define MAX_ATTEMPTS 3

int main(void) {
    int pin, attempts = 0;

    while (attempts < MAX_ATTEMPTS) {
        printf("Enter PIN: ");

        // Validate numeric input
        if (scanf("%d", &pin) != 1) {
            printf("Error: Invalid input, numbers only.\n");

            // Clear input buffer
            while (getchar() != '\n');
            continue; // Does NOT count as an attempt
        }

        if (pin == CORRECT_PIN) {
            printf("Access Granted!\n");
            return 0;
        }

        attempts++;
        if (attempts < MAX_ATTEMPTS) {
            printf("Wrong PIN. %d attempt(s) left.\n",
                   MAX_ATTEMPTS - attempts);
        }
    }

    printf("Access Denied. Account Locked.\n");
    return 0;
}