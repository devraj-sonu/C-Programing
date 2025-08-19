#include <stdio.h>

int main() {
    int num, sum = 0, remainder;

    // Taking input from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Calculating the summation of digits
    while (num != 0) {
        remainder = num % 10;   // Extract the last digit
        sum += remainder;       // Add the digit to the sum
        num /= 10;              // Remove the last digit
    }

    // Output the summation of digits
    printf("Summation of digits: %d\n", sum);

    return 0;
}
