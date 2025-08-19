//------------------alphabet pyramid

//     A
//    ABC
//   ABCDE
//  ABCDEFG
// ABCDEFGHI


#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows for the pyramid : ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n-i; j++) {
            printf(" ");
        }
        int a = 1;
        for(int k=1; k<=(2*i)-1; k++) {
            int d = a + 64;
            int ch = (char) d;
            printf("%c", ch);
            a++;
        }
        
        printf("\n");
        
    }

    return 0;
}
