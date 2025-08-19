// tower of annoy 
//this works how tower of annoy works
//here the step is followed to turn the disks to make an annoye
// s= starting /h= helper /d= destination

#include<stdio.h>

void tower(int n, char s, char h, char d) {
    if(n==0) return;
    tower(n-1,s,d,h);
    printf("%c -> %c\n",s,d);
    tower(n-1,h,s,d);
    return;
}

int main() {
    int n;
    printf("enter the number of disks : ");
    scanf("%d",&n);

    tower(n,'A','B','C');

    return 0;
}