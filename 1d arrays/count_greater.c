//In C, you can write a function to count the number of elements greater than a
//given number . Here's a simple implementation based on the example you provided:

#include <stdio.h>

int count_greater_than_x(int arr[], int size, int x) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > x) {
            count++;
        }
    }
    return count;
}

int main() {
    int array[] = {1, 2, 3, 4, 5, 6, 7};
    int x = 4;
    int size = sizeof(array) / sizeof(array[0]);
    
    int result = count_greater_than_x(array, size, x);
    printf("Number of elements greater than %d: %d\n", x, result);
    
    return 0;
} 

