//given an array containing elements from 1 to 100 except one element in this range is missing.
//find the missing element in rhe array

#include<stdio.h>

int main() {
    int n;
    printf("Enter the numbers of elements in the array : ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the elements in the array : ");
    int sum = 0;

    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }

    int totalsum = 100*101/2;

    int missingNumber = totalsum-sum;
    printf("The missing number is : %d\n",missingNumber);

    return 0;
}