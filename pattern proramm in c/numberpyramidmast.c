//---------------------number pyramid mast

/*
        1234567
        123 567
        12   67
        1     7
*/

#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows to print star : ");
    scanf("%d", &n);
    
    int nch = n;
    int nsp = 1;
    for(int i=1; i<=2*n+1; i++) {
        printf("%d", i);
    }
    printf("\n");
    for(int i=1; i<=n; i++) {
        int a = 1;
        for(int j=1; j<=nch; j++) {
            printf("%d", a);
            a++;
        }
        for(int k=1; k<=nsp; k++) {
            printf(" ");
            a++;
        }
        for(int j=1; j<=nch; j++) {
            printf("%d", a);
            a++;
        }
        nch--;
        nsp+=2;
        printf("\n");
    }

    return 0;
}