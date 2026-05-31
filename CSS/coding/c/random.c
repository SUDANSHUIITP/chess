#include <stdio.h>

// Function to check if a number is divisible by 5
int isDivisibleBy5(int num) {
   if (num % 5 == 0)
    return 1; // If divisible, return 1 (true)
    else
        return 0; // If not divisible, return 0 (false)
}

int main() {
    int num;

    // Taking input from the user
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
    } else {
        if (isDivisibleBy5(num)) {
            printf("%d is divisible by 5.\n", num);
        } else {
            printf("%d is not divisible by 5.\n", num);
        }
    }

    return 0;
}
