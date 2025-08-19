//---------------------number pyramid mast

//     1
//    121
//   12321
//  1234321
// 123454321


#include<stdio.h>

int main() {
    int n;
    printf("enter the number of rows for the pyramid : ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        for(int l=1; l<=n-i; l++) {            //  ->> spaces ke lia
            printf(" ");
        }
        for(int j=1; j<=i; j++) {              //  ->> number triangle ke lia
            printf("%d", j);
        }
        int a = i-1;
        for(int k=1; k<=i-1; k++) {              /////  ->> extra chis print karne ke lia
            printf("%d", a);
            a--;
        }
        printf("\n");
    }

    return 0;
}
