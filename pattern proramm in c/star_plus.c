//--------------------------print +(star plus) shape structure by star


//    *  
//    *  
//  *****
//    *  
//    *  



#include<stdio.h>

int main() {
    int n;
    printf("enter the odd digit of row and coloumn : ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            int a = n/2 + 1;
            if(j == a || i == a) {
                 printf("*");
            } else {
                printf(" ");
            }
           
        }
        printf("\n");
    }

    return 0;
}