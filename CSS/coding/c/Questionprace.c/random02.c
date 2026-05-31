#include <stdio.h>

// Function to calculate the absolute value of an integer
int absolute(int num) {
    if (num < 0)
        return -num; // If the number is negative, return its negation
    else
        return num; // If the number is non-negative, return the number itself
}

int main() {
    int num;

    // Taking input from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Calculating and printing the absolute value
    printf("The absolute value of %d is %d.\n", num, absolute(num));

    return 0;
}