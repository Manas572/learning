#include <stdio.h>

int main() {
    int number, sum = 0;

    // Input a number from the user
    printf("Enter an integer: ");
    scanf("%d", &number);

    // Make the number positive if it's negative
    if (number < 0) {
        number = -number;
    }

    // Calculate the sum of digits
    while (number != 0) {
        sum += number % 10; // Add the last digit to sum
        number /= 10;       // Remove the last digit
    }

    // Output the result
    printf("Sum of the digits: %d\n", sum);

    return 0;
}
