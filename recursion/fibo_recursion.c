
// print the nth term of fibonaci series----------

#include<stdio.h>

int fibo(int n) {
    if(n==1 || n==2) return 1;
    int fibo1 = (n-1);
    int fibo2 = (n-2);
    int fibo = fibo1 + fibo2;
    return fibo;
}

int main() {
    int n;
    printf("enter number : ");
    scanf("%d",&n);
    int x = fibo(n);
    printf("%d",x);

    return 0;
}