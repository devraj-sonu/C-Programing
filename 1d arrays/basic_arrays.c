#include<stdio.h>

int main() {
    int arr[5];
    printf("enter first element : ");
    scanf("%d",&arr[0]);
    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 3;
    arr[3] = 4;
    arr[4] = 5;

    printf("%d",arr[2]);

    return 0;
}