//rotate a given array "arr" by k step where k is a non nagative number
//note : k can be grater than n, as well n is the size of the array "arr".

#include<stdio.h>

void rotateArray(int arr[],int si,int ei) {

    while(si<ei) {
        int temp = arr[si];
        arr[si] = arr[ei];
        arr[ei] = temp;

        si++;
        ei--;
    }

}


int main() {

    int n,k;
    printf("Enter the size of the array : ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the %d of elements : ",n);
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }

    printf("Enter the number of steps to rotate : ");
    scanf("%d",&k);

    k = k%n;

    rotateArray(arr,0,n-1);
    rotateArray(arr,0,k-1);
    rotateArray(arr,k,n-1);


    rotateArray(arr,n,k);

    printf("Array after %d rotations : ",k);
    for(int i=0; i<n; i++) {
        printf("%d ",arr[i]);
    }

    printf("\n");

    return 0;
}
