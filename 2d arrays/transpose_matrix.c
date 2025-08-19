//write a programm to print the transpose of the matix enter by the user

#include<stdio.h>
int main() {

    int rows,col;
    printf("Enter the number of rows : ");
    scanf("%d",&rows);
    printf("Enter the number of coloumns : ");
    scanf("%d",&col);

    int arr[rows][col];
    printf("Enter the number of the matrix :\n");
    for(int i=0; i<rows; i++) {
        for(int j=0; j<col; j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i=0; i<rows; i++) {
        for(int j=0; j<col; j++) {
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}