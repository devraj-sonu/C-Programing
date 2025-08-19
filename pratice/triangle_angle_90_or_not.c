#include <stdio.h>

int main() {
    int a, b, c;

    // Taking input for the sides of the triangle
    printf("Enter side a: ");
    scanf("%d", &a);
    printf("Enter side b: ");
    scanf("%d", &b);
    printf("Enter side c: ");
    scanf("%d", &c);

    // Check if the triangle satisfies the Pythagorean theorem (a^2 = b^2 + c^2)
    if (a * a == b * b + c * c) {
        printf("Angle A is 90 degrees\n");
    } else {
        printf("Angle A is not 90 degrees\n");
    }

    return 0;
}
