#include <stdio.h>

int main() {
    int num, reversed = 0, original, remainder;

    // Taking input from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;  // Store the original number

    // Reversing the digits of the number
    while (num != 0) {
        remainder = num % 10;            // Extract the last digit
        reversed = reversed * 10 + remainder;  // Build the reversed number
        num /= 10;                       // Remove the last digit
    }

    // Checking if the original number and reversed number are the same
    if (original == reversed) {
        printf("The number is a palindrome.\n");
    } else {
        printf("The number is not a palindrome.\n");
    }

    return 0;
}
