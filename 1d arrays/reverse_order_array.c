//print the reverse order of the elements of an array

#include<stdio.h>
int main() {
    int arr[7] = {34,78,90,35,23,67,57};
    int brr[7];
    for(int i=0; i<=6; i++) {
        brr[i] = arr[6-i];
    }
    for(int i=0; i<=6; i++) {
        printf("%d ",brr[i]);
    }

        return 0;
}

//or


#include<stdio.h>
int main() {

    int n;
    printf("Enter the number of elements :");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the elements :\n");
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }
    printf("Reverse order of the elements is:[ ");

    for(int i=n-1; i>=0; i--) {
        printf("%d",arr[i]);
        if(i>0){
            printf(", ");
        }
    }
    printf("]\n");


    return 0;
}



// or using function


#include<stdio.h>

void printreversedarray(int arr[],int n) {

    int i=0;
    int j=n-1;
    while(i<j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
    i++;
    j--;
    }
    printf("Reverse array :[");
    for(int i=0; i<n; i++) {
        printf("%d",arr[i]);
        if(i<n-1) {
            printf(", ");
        }
    }
}

int main() {

    int n;
    printf("Enter the number of elements :");
    scanf("%d",&n);

    int arr[n];
    printf("enter the elements :\n");
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }
    printfreverdseorder(arr,n);

    return 0;
}