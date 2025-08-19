//puscle triangle 2 ------------------

#include<stdio.h>
int factorial(int x) {
    int fact = 1;
    for(int i=2; i<=x; i++) {
        fact = fact*i;
    }
    return fact;
}

int combination(int n, int r) {
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}

int main() {
    int n;
    printf("enter the number of lines : ");
    scanf("%d",&n);

    for(int i=0; i<=n; i++) {
         for(int j=0; j<=n-i-1; j++) {
            printf(" ");

         }
        for(int k=0; k<n-i-1; k++) {
          int icj = combination(i,k);
            printf("%d ",icj);
        }
                               
        printf("\n");
    }

    return 0;
}