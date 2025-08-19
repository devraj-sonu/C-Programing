// print the given pattern

// 1234321
// 123 321
// 12   21
// 1     1


#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows to print numbers : ");
    scanf("%d",n);

    int nch = n;
    int nsp = 1;

    for(int i=1; i<=2*n+1; i++) {
        int a;
        if((i/2)+1<=n) {
            a++;            
        } else {
            a--;
        }
        printf("\n");
    }

    return 0;
}