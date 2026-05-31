#include <stdio.h>

// Function to check if a year is a leap year
int isLeapYear(int year) {
    // Leap year occurs after every 4 years
    // But not every year that is divisible by 4 is a leap year
    // Unless it is also divisible by 400, in which case it is a leap year
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        return 1; // If it's a leap year, return 1 (true)
    else
        return 0; // If it's not a leap year, return 0 (false)
}

int main() {
    int year;

    // Taking input from the user
    printf("Enter a year: ");
    scanf("%d", &year);

    if (year <= 0) {
        printf("Please enter a valid year.\n");
    } else {
        if (isLeapYear(year)) {
            printf("%d is a leap year.\n", year);
        } else {
            printf("%d is not a leap year.\n", year);
        }
    }

    return 0;
}