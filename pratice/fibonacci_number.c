#include <stdio.h>

int main() {
    int start, end, a = 0, b = 1, next;

    // Taking input for the range
    printf("Enter the start of the range: ");
    scanf("%d", &start);
    printf("Enter the end of the range: ");
    scanf("%d", &end);

    printf("Fibonacci numbers in the range [%d, %d]:\n", start, end);

    // Print Fibonacci numbers in the range
    while (a <= end) {
        if (a >= start) {
            printf("%d ", a);
        }
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n");

    return 0;
}
