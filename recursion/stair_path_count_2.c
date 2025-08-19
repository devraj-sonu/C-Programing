//calculate the way to reach at a stair to stair--------- (using only 1 and 2 and 3 steps).

#include<stdio.h>

int stair(int n) {
    if(n==1 || n==2) return n;
    if(n==3) return 3;
    int totalways = stair(n-1) + stair(n-2) + stair(n-3);
    return totalways;
}

int main() {
    int n;
    printf("enter the number of steps : ");
    scanf("%d",&n);
    int ways = stair(n);
    printf("the number of steps to reach the point %d is : %d",n,ways);
    
    return 0;
}