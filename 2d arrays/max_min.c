//wap to find the maximam and minimum element in an 2d array in c the array should be user given input
//and also print the index of the element

#include<stdio.h>
int main() {

    int rows,coloumns;
    printf("Enter the number of rows : ");
    scanf("%d",&rows);
    printf("Enter the number of coloumns : ");
    scanf("%d",&coloumns);

    int arr[rows][coloumns];

    printf("Enter the number of elements of the array :\n");
    for(int i=0; i<rows; i++) {
        for(int j=0; j<coloumns; j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    int min = arr[0][0],max = arr[0][0];
    int min_row = 0, min_col = 0, max_row = 0, max_col = 0;

    for(int i=0; i<rows; i++) {
        for(int j=0; j<coloumns; j++) {
            if (arr[i][j] < min) {
                min = arr[i][j];
                min_row = i;
                min_col = j;
            }
            if (arr[i][j] > max) {
                max = arr[i][j];
                max_row = i;
                max_col = j;
            } 
        }
    }

    printf("The minimum elemnt %d at the position is : (%d,%d)\n",min,min_row,min_col);
    printf("The maximum element %d at the position is : (%d,%d)\n",max,max_row,max_col);

    return 0;
}