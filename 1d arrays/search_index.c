// scan/search for a particular number in a array and parint its index.
//if the number is not present then print the number is not present.


#include<stdio.h>

int main() {

    int n,x;
    printf("Enter the number of element in the array : ");
    scanf("%d",&n);


    int arr[n];
    printf("Enter the elements in the array : ");
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }

    printf("Enter the searching element in the array : ");
    scanf("%d",&x);
    
    int check = 0;
    for(int i=0; i<n; i++) {
        if(arr[i]==x){
            printf("The number %d is present in the array and its index is %d ",x,i);
            check = 1;
            break;
        }

    }
    if(!check) {
        printf("The number %d is not found in the array.\n",x);
    }

    return 0;
}