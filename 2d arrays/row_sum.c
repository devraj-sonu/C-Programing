//wap to print the row number having the maximum sum is given in a matrix and print the sum also

#include<stdio.h>
int main() {

    int rows,col;
    printf("Enter the number of rows : ");
    scanf("%d",&rows);
    printf("Enter the number of coloumns : ");
    scanf("%d",&col);

    printf("Enter the elements :\n");
    int arr[rows][col];
    for(int i=0; i<rows; i++) {
        for(int j=0; j<col; j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    int max_sum = 0, max_row = 0;
    for(int i=0; i<rows; i++) {
        int row_sum = 0;
        for(int j=0; j<col; j++) {
            row_sum = arr[i][j];
        }
        if(row_sum>max_sum || i==0) {
            max_sum = row_sum;
            max_row = i;
        }
    }

    printf("Row with maximum sum is : %d with sum %d\n",max_row,max_sum);

    return 0;
}