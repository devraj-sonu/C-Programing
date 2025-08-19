//--------------------letter pyramid mast


//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA


#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows for the pyramid : ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n-i; j++) {
            printf(" ");
        }
        for(int k=1; k<=i; k++) {
            char ch = (char)(k+64);
            printf("%c", ch);
            ch++;
        }
        int b = i - 1;
        for(int l=1; l<=i-1; l++) {
            char ch = (char)(b+64);
            printf("%c", ch);
            b--;
        }
        printf("\n");
    }

    return 0;
 }

