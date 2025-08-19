// print decreaing and increasing

#include<stdio.h>

void decreasingincreasing(int n) {
    if(n==0) return;
    printf("%d\n",n);  // print the decreasing order
    decreasingincreasing(n-1);  //recursive call
    printf("%d\n",n); //print the increasing order
    return;
}

int main() {
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    decreasingincreasing(n);

    return 0;
}