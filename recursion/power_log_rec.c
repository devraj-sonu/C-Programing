//calculate a to the power of b using such that 4^4 = 4^4/2 * 4^4/2.


#include<stdio.h>

int powerlog(int a,int b) {
    if(b==0) return 1;
    if(b==1) return a;   //it is no needed
    int x = powerlog(a,b/2);
    if (b%2==0) 
        return x = x*x; 
    else 
        return x = x*x*a;
}

int main() {
    int a;
    printf("Enter base : ");
    scanf("%d",&a);
    int b;
    printf("Enter power : ");
    scanf("%d",&b);

    int m = powerlog(a,b);
    printf("The power of %d to the %d is : %d ",a,b,m);    

    return 0;
}