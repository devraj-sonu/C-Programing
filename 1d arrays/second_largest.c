//print the second largest digit of an array


#include<stdio.h>
#include<limits.h>
int main() {
    int arr[7] = {23,56,89,45,90,-56,-67};
    int max = INT_MIN;
    int secmax = INT_MIN;
    for(int i=0; i<=6; i++) {
        if(max<arr[i]){
            max = arr[i];
        }
    }
    for(int i=0; i<=6; i++) {
        if(arr[i]!=max && secmax<arr[i]){
            secmax = arr[i];
        }
    }
    //max = 90
    printf("%d",secmax);

    return 0;
}







#include <stdio.h>

// Function to find the second largest digit in an array
int second_largest_digit(int arr[], int size) {
    int largest = -1, second_largest = -1;

    // Iterate through the array to find the largest and second largest unique digit
    for (int i = 0; i < size; i++) {
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] < largest) {
            second_largest = arr[i];
        }
    }

    return second_largest;
}

int main() {
    int size;

    // User input for array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    int arr[size];

    // User input for array elements
    printf("Enter %d digits (0-9 only): ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
        // Validate that input is a single-digit number
        if (arr[i] < 0 || arr[i] > 9) {
            printf("Invalid input! Enter digits between 0 and 9.\n");
            return 1;
        }
    }

    // Finding the second largest digit
    int result = second_largest_digit(arr, size);

    // Output the result
    if (result == -1)
        printf("No second largest digit found (array contains only one unique digit).\n");
    else
        printf("The second largest digit is: %d\n", result);

    return 0;
}
