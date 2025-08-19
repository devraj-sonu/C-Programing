//-----------number pyramid

//     1
//    123
//   12345
//  1234567
// 123456789


#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows for pyramid : ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n-i; j++) {
            printf(" ");
        }
        for(int k=1; k<=(2*i)-1; k++){
            printf("%d", k);
        }
        printf("\n");
    }

    return 0;
}


