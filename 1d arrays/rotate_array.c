
//This code is reversing a part of the given array by user input.

#include<stdio.h>

void reverseArray(int arr[],int start,int end) {
    while (start<end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

}

int main() {
    int n,start,end;
    printf("Enter the number of elements : ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter %d the elements : ",n);
    for(int i=0 ;i<n ; i++) {
        scanf("%d",&arr[i]);
    }
        
    printf("Enter the start index and end index to everse : ");
    scanf("%d %d",&start, &end);

    if(start<0 || end>=n || start>end) {
        printf("Invelid indices please enter a valid indices.\n");
        return 1;
    }

    reverseArray(arr, start, end);

    printf("Array after reversing elements from index %d to %d : ",start,end);
    for(int i=0; i<n; i++) {
        printf("%d ",arr[i]);
    }

    printf("\n");
    return 0;
}