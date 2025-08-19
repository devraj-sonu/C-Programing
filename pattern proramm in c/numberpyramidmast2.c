// print the given pattern

// ABCDEFG
// ABC EFG
// AB   FG
// A     G


#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows to print the pyramid : ");
    scanf("%d", &n);

    int nch = n;
    int nsp = 1;
    
    for(int i=1; i<=2*n+1; i++) {
        char ch = (char)(i+64);
        printf("%c", ch);
    }
    printf("\n");
    for(int i=1; i<=n; i++) {
        int a = 1;
        for(int j=1; j<=nch; j++) {
            char ch = (char)(a+64);
            printf("%c", ch);
            a++;
        }
        for(int k=1; k<=nsp; k++) {
            printf(" ");
            a++;
        }
        for(int j=1; j<=nch; j++) {
            char ch = (char)(a+64);
            printf("%c", ch);
            a++;
        }
        nch--;
        nsp+=2;
        printf("\n");
    }
    
    return 0;
}