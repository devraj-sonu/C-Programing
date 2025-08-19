//wap to find a duplicate element from a given array of integers

#include<stdio.h>

int main() {

    int n;
    printf("Enter the number of elements in the array : ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the elements in the array : ");
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }


    int duplicate = -1;
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            if(arr[i]==arr[j]) {
                duplicate = arr[i];
                break;
            }
        }
        if(duplicate != -1) {
            break;
    }
 
}

if (duplicate != -1) {
    printf("The first duplicate element found is %d\n", duplicate);
} else {
    printf("No duplicate element found.\n");
}

    return 0;
}