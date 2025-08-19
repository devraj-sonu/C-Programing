// If an array contains n elements then check if the given array is pallindrome or not

#include<stdio.h>
int main() {
    int n,ispalindrome = 1;

    printf("Enter the number of elements : ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter %d elements : ",n);
    for(int i=0; i<n; i++) {
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n/2; i++) {
        if(arr[i]!=arr[n-1-i]) {
            ispalindrome =0;
            break;
        }
    }

    if(ispalindrome) {
        printf("The array is a palindrome.\n");
    } else {
        printf("The array is not a palindrome");
    }

    return 0;
}