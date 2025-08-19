//calculate no of ways to reach one path to another in maze


#include<stdio.h>

int maze2(int n,int m) {   //cr=current row /cc --coloumn /er=ending row/ec=ending coloumn.   
int rightways = 0;
int downways = 0;
if(n==1 && m==1) return 1;
if(n==1) { //can not go down
    rightways += maze2(n,m-1);
}
if(m==1) {
    downways += maze2(n-1,m);
}
if(n>1 && m>1) {
    rightways += maze2(n,m-1);
    downways += maze2(n-1,m);
}
int totalways = rightways + downways;
return totalways;
}


int main() {
    int n; // no of rows
    printf("enter the num of rows for the maze : ");
    scanf("%d",&n);
    int m; //no of coloumns
    printf("enter the number of coloumns for the maze : ");
    scanf("%d",&m);
    int noofways = maze2(n,m);
    printf("%d",noofways);

    return 0;
}