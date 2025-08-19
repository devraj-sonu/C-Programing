//given a matrix 'a' of dimension nXm and 2 coordinates (l1,r1) and (l2,r2).return the sum of the rectangle from(l1,r1) to (l2,r2).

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

    int l1,r1,l2,r2;
    printf("Enter coordinates (l1,r1) and (l2,r2) : ");
    scanf("%d %d %d %d",&l1,&r1,&l2,&r2);

    int sum = 0;
    for(int i=l1; i<=l2; i++) {
        for(int j=r1; j<=r2; j++) {
            sum += arr[i][j];
        }
    }

    printf("Sum of the rectangle from (%d,%d) to (%d,%d) is : %d\n",l1,r1,l2,r2,sum);

    return 0;
}