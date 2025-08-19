#include <stdio.h>
#include <math.h>

int main() {
    float x1, y1, x2, y2, distance;

    // Input coordinates of the first and second points
    printf("Enter the coordinates of the first point (x1, y1): ");
    scanf("%f, %f", &x1, &y1);

    printf("Enter the coordinates of the second point (x2, y2): ");
    scanf("%f, %f", &x2, &y2);

    // Calculate the distance using the distance formula
    distance = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));

    // Print the distance rounded to 2 decimal places
    printf("Distance between the points: %.2f\n", distance);

    return 0;
}