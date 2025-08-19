//given a matrix having 0-1 only,find the row with the maximum number of 1's.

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

    int max_count = 0;
    int max_idx = -1;

    for(int i=0; i<rows; i++) {
        int count = 0;
        for(int j=0; j<col; j++) {
            if(arr[i][j] == 1) {
                count++;
            }
        }
        if(max_count<count) {
            max_count = count;
            max_idx = i;
        }
        printf("\n");
    }

    printf("the maximum numbers of one in the row no is %d and the numbers of 1 is %d",max_idx,max_count);

    return 0;
}