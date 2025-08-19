//write a program to add two matrices.

#include<stdio.h>
int main() {
    int n,m;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    printf("Enter the number of coloumns : ");
    scanf("%d",&m);

    int arr[n][m],brr[n][m],result[n][m];

    printf("Enter the elements of the first matrices :\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Enter the elements of the second matrices :\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            scanf("%d",&brr[i][j]);
        }
    }

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            result[i][j] = arr[i][j] + brr[i][j];
        }
    }

    printf("Sum of matrices :\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
