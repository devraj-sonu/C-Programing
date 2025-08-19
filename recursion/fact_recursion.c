// print factorial of n

#include<stdio.h>

int factorial(int n) {
    if(n==1 || n==0) return n;
    int recursion = n*factorial(n-1);
    return recursion;
}

int main() {

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    int fact = factorial(n);
    printf("%d",fact);

    return 0;
}