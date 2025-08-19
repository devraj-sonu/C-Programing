#include <stdio.h>

int main() {
    int num, reversed = 0, remainder;

    // Taking input from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Reversing the digits
    while (num != 0) {
        remainder = num % 10;         // Extract the last digit
        reversed = reversed * 10 + remainder;  // Build the reversed number
        num /= 10;                    // Remove the last digit
    }

    // Output the reversed number
    printf("Reversed number: %d\n", reversed);

    return 0;
}
