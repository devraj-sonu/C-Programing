//To calculate the product of all elements in an array in C, you can write a function that iterates through the array and multiplies each element. Here's an example:

#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};  // Example array
    int n = sizeof(arr) / sizeof(arr[0]);
    int product = 1;

    for(int i = 0; i < n; i++) {
        product *= arr[i];
    }

    printf("The product of all elements in the array is: %d\n", product);

    return 0;
}

