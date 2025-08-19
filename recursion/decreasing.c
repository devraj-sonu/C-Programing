//print 1 to n

#include<stdio.h>

void increasing(int n) {
    if(n==0) return; //base case
    increasing(n-1); //call function
    printf("%d\n",n); //code
    return;
}

int main() {

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    increasing(n);
    return 0;
}