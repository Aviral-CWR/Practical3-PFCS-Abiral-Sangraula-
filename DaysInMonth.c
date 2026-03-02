#include <stdio.h>

int main(void) {
    int month, year, days;

    printf("Enter month (1-12): ");
    if (scanf("%d", &month) != 1 || month < 1 || month > 12) {
        printf("Invalid month.\n");
        return 1;
    }

    printf("Enter year: ");
    if (scanf("%d", &year) != 1 || year < 1) {
        printf("Invalid year.\n");
        return 1;
    }

    // Check leap year
    int isLeap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    switch (month) {
        case 2:
            days = isLeap ? 29 : 28;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        default:
            days = 31;
    }

    printf("Month %d of year %d has %d days.\n", month, year, days);

    return 0;
}