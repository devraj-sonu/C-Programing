//memory location of an array

#include<stdio.h>

int main() {
    int arr[5] = {1,2,5,8,9};
    printf("%p", &arr[1]);

    return 0;
}